typedef struct { u8 pad0[0x24]; f32 x, y, z; } A;
typedef struct { u8 pad0[0x40]; u8 idx; } B;
typedef struct { u8 pad0[0x30]; f32 off; u8 pad1[0x6C-0x34]; } C;
extern f32 levelTarget[];
extern A *gPlayerMotion;
extern B *gPlayerActor;
extern C gWeaponTable[];
#define PLAYER_SWEEP_OFFSET (*(f32 *)0x21526C)
#define WEAPON_SWEEP_OFFSET (*(f32 *)0x215270)
extern u8 sweepHitFlagLowByte;
void sweepActiveObject(f32 *, f32 *, f32, s32);

/* Sweeps from the player's position (raised by the weapon's offset) to the level
 * target's position, then returns the sweep hit flag. */
u8 checkPlayerSweepHit(void) {
    f32 targetPos[3];
    f32 playerPos[3];

    targetPos[0] = levelTarget[9];
    targetPos[1] = levelTarget[10] + PLAYER_SWEEP_OFFSET;
    targetPos[2] = levelTarget[11];
    playerPos[0] = gPlayerMotion->x;
    playerPos[1] = gPlayerMotion->y + gWeaponTable[gPlayerActor->idx].off + WEAPON_SWEEP_OFFSET;
    playerPos[2] = gPlayerMotion->z;
    sweepActiveObject(playerPos, targetPos, 1.0f, 3);
    return sweepHitFlagLowByte;
}
