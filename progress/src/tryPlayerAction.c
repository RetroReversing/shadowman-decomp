extern u32 randomInt(void);
extern void setPlayerState(u8);
extern void playPositionalSound(s32, s32, s32);
extern void requestPlayerTargetChangeDefault(s32);
extern u8 requestPlayerState(u8);
extern void resetPlayerAttackState(void);

typedef struct {
    u8 pad0[2];
    s16 unk2;
} Sound80275274;

typedef struct {
    s32 unk0;
    Sound80275274 *unk4;
} Anim80275274;

typedef struct {
    Anim80275274 *unk0;
    u8 pad4[0x34];
} Entry80275274;

typedef struct {
    u8 pad0[0x30];
    Entry80275274 *unk30;
} Model80275274;

typedef struct {
    u8 pad0[0x40];
    u8 unk40;
    u8 pad41[3];
    s32 unk44;
    u8 pad48[0xC];
    u8 unk54;
    u8 pad55[0xB7];
    Model80275274 *unk10C;
} Actor80275274;

typedef struct {
    u8 pad0[0xF];
    u8 unkF;
    u8 pad10[0x5C];
} Weapon80275274;

extern Weapon80275274 gWeaponTable[];
extern s32 gPlayerMotion;
extern Actor80275274 *gPlayerActor;

/* Tries a player action: the first call rolls a random chance against the weapon's threshold and plays the anim's sound on success; later calls request the state and finish on success. */ s32 tryPlayerAction(s32 animIndex, s32 arg1, s32 state) {
    u32 roll;
    Anim80275274 *anim;
    Sound80275274 *sound;

    gPlayerActor->unk54 = 0xA;
    if (!(gPlayerActor->unk44 & 0x1000)) {
        gPlayerActor->unk44 |= 0x1000;
        roll = (s32) randomInt() % 100;
        if (gWeaponTable[gPlayerActor->unk40].unkF < roll) {
            setPlayerState(state);
            anim = gPlayerActor->unk10C->unk30[animIndex].unk0;
            if (anim != 0) {
                sound = anim->unk4;
                if (sound != 0) {
                    if (sound->unk2 == -1) {
                        goto fail;
                    }
                    playPositionalSound(sound->unk2, gPlayerMotion + 0x24, 0);
                }
            }
        }
        return 0;
    }
    gPlayerActor->unk44 |= 0x1000;
    requestPlayerTargetChangeDefault(animIndex);
    if (requestPlayerState(state) != 1) {
fail:
        return 0;
    }
    resetPlayerAttackState();
    gPlayerActor->unk44 |= 0x40;
    return 1;
}
