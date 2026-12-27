typedef struct { u8 pad0[0x24]; f32 x, y, z; } A;
typedef struct { u8 pad0[0x40]; u8 idx; } B;
typedef struct { u8 pad0[0x30]; f32 off; u8 pad1[0x6C-0x34]; } C;
extern f32 levelTarget[];
extern A *gPlayerMotion;
extern B *gPlayerActor;
extern C gWeaponTable[];
#define D_214758 (*(f32 *)0x214758)
extern u8 sweepHitFlagLowByte;
void sweepActiveObject(f32 *, f32 *, f32, s32);

/* Sweeps the player's mesh position toward the level target (40 units, segment and sphere) and returns the hit flag. */ u8 sweepPlayerToTarget(void) {
    f32 targetPos[3];
    f32 originPos[3];
    targetPos[0] = levelTarget[9];
    targetPos[1] = levelTarget[10] + D_214758;
    targetPos[2] = levelTarget[11];
    originPos[0] = gPlayerMotion->x;
    originPos[1] = gPlayerMotion->y + gWeaponTable[gPlayerActor->idx].off + D_214758;
    originPos[2] = gPlayerMotion->z;
    sweepActiveObject(originPos, targetPos, 40.0f, 3);
    return sweepHitFlagLowByte;
}
