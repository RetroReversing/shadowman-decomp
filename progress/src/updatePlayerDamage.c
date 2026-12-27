typedef struct Entity Entity;
struct Entity {
    u8 unk00[0x18];
    s16 unk18;
    u8 unk1A[2];
    u16 effect;
    u8 unk1E[4];
    s16 unk22;
    u8 unk24[0x14];
    u8 unk38;
    u8 unk39[2];
    u8 reaction;
    u8 unk3C[4];
    u8 kind;
    u8 unk41[3];
    u32 flags;
    u32 flags48;
    u8 unk4C[3];
    s8 unk4F;
    u8 unk50[4];
    s8 unk54;
    u8 unk55;
    s8 unk56;
    u8 unk57[3];
    s16 health;
    u8 unk5C[0xB0];
    Entity *linked;
};

typedef struct {
    u8 unk00[4];
    u16 health;
    u8 unk06[2];
    s16 threshold;
    u8 unk0A[0x1B];
    u8 resistance;
    u8 unk26[0x46];
} EntityType;

extern Entity *gPlayerActor;
extern const EntityType gWeaponTable[];
extern u8 D_8007DB80;

void setPlayerState(u8);
void syncPlayerMotionMode(void);
void finishPlayerDecayIfReady(s32);
void resetActorControlFlags(Entity *);
void resetPlayerAttackState(void);
s32 findSweepTableValue(s32);

/* Applies one frame of damage to gPlayerActor: computes damage from effect and resistance, updates health and flags, and runs the hit or death reaction. */ void updatePlayerDamage(void) {
    f32 damage;
    s16 healthUnit; s32 low;
    u32 flags;
    s32 threshold; f32 damagePercent;

    gPlayerActor->flags48 &= ~0x10000;
    if (gPlayerActor->effect == 0) {
        return;
    }
    if (gPlayerActor->kind == 0x26 && gPlayerActor->unk38 == 2 && (gPlayerActor->flags & 0x10000000)) {
        resetActorControlFlags(gPlayerActor);
    }
    if (!(gPlayerActor->flags & 0x10000)) {
        if (gPlayerActor->kind != 8 && gPlayerActor->kind != 0x33) {
            resetPlayerAttackState();
        }
        if (gPlayerActor->reaction == 0) {
            if (gPlayerActor->linked == NULL || (gPlayerActor->linked->effect &= 2) != 0) {
                finishPlayerDecayIfReady(-1);
            }
        } else {
damagePercent = 100 - gWeaponTable[gPlayerActor->kind].resistance; damage = gPlayerActor->effect * damagePercent * 0.01f; damage *= 0.8f;
            if (gPlayerActor->reaction == 0xE && !(gPlayerActor->flags & 0x2000)) {
                damage = gPlayerActor->health;
            }
            if (D_8007DB80 == 1) {
                damage = gPlayerActor->health;
            }
            gPlayerActor->health -= damage;
            gPlayerActor->flags48 |= 0x10000;
            if (gPlayerActor->flags48 & 0x800) {
                healthUnit = (s16)gWeaponTable[gPlayerActor->kind].health / 100;
                if (gPlayerActor->health <= healthUnit * 20) {
                    gPlayerActor->flags48 &= ~0x800;
                }
            }
            if (gPlayerActor->kind == 0x21) {
                gPlayerActor->unk18 = -1;
                gPlayerActor->unk22 = -1;
                gPlayerActor->unk4F = 0;
            }
            if (gPlayerActor->health > 0) {
                if (!(gPlayerActor->flags & 0x4000)) {
                    gPlayerActor->flags &= ~1;
                    gPlayerActor->flags &= ~0x80000;
                    if (gWeaponTable[gPlayerActor->kind].threshold <= damage) {
                        gPlayerActor->flags |= 0x80000;
                        gPlayerActor->flags48 &= ~0x4000;
                    } else { damage = 0.0f; }
                    if (!(gPlayerActor->flags & 0x80000) && gPlayerActor->reaction == 0x13) {
                        gPlayerActor->effect = 0;
                        return;
                    }
                    if (gPlayerActor->flags48 & 0x4000) {
                        gPlayerActor->effect = 0;
                        return;
                    }
                    gPlayerActor->unk54 = 0;
                    setPlayerState(0xC);
                }
            } else {
                if (findSweepTableValue(gPlayerActor->kind) == 1 && gPlayerActor->unk56 != 2) {
                    gPlayerActor->flags |= 0x2000;
                }
                if ((gPlayerActor->flags & 0x2000) && (gPlayerActor->unk56 != 3 || findSweepTableValue(gPlayerActor->kind) == 1)) {
                    gPlayerActor->flags48 &= ~0x4000;
                    gPlayerActor->flags &= ~1;
                    setPlayerState(0xE);
                } else {
                    gPlayerActor->unk54 = 0;
                    setPlayerState(0);
                    gPlayerActor->flags &= ~2;
                    syncPlayerMotionMode();
                }
                gPlayerActor->health = 0;
            }
        }
    }
    gPlayerActor->effect = 0;
}
