typedef struct { u8 p0[0xD]; s8 sD; s8 sE; u8 p1[0x6C - 0xF]; } E212078;
typedef struct { u8 p0[0x2C]; u16 u2C; u8 p1[0x12]; u8 b40; u8 p2[3]; s32 flags; u8 p3[0x14]; s8 s5C; } P7AFF8;
typedef struct { u8 p0[0x1C]; f32 f1C; } P6A4FC;
extern E212078 gWeaponTable[];
extern P6A4FC *gPlayerMotion;
extern P7AFF8 *gPlayerActor;
void setPlayerState(s32);
void addPlayerHeading(f32);
f32 angleDistance(f32, f32);

/* Completes a player turn once the current angle is within the weapon's limit (or no turn is pending), snapping to the target and switching state. Otherwise it keeps turning and returns 0. */ s32 tryCompletePlayerTurn(u8 newState) {
    E212078 *weaponTable = gWeaponTable;
    E212078 *weapon = &weaponTable[gPlayerActor->b40];
    s8 angleLimit = weapon->sD;
    u16 targetAngle = gPlayerActor->u2C;
    f32 currentAngle = gPlayerMotion->f1C;

    if (gPlayerActor->flags & 0x40) {
        angleLimit = weapon->sE;
    }
    if (angleDistance(currentAngle, targetAngle) <= angleLimit || gPlayerActor->s5C == 0) {
        gPlayerMotion->f1C = gPlayerActor->u2C;
        setPlayerState(newState);
        gPlayerActor->flags &= ~0x40;
        gPlayerActor->flags &= ~0x400000;
        return 1;
    }
    addPlayerHeading(gPlayerActor->s5C);
    return 0;
}
