extern void spawnTypedObject(s32 *, f32 *, u8, s32, s32, s32);
extern u8 D_8002C971;
extern s32 levelTarget[];

typedef struct { s32 a, b, c; } Words3;

/* Spawns an object of type D_8002C971 at the level target's position, with zero velocity. */ void spawnObjectAtLevelTarget(void) {
    s32 pos[3];
    f32 vel[3];
    f32 zero = 0.0f;
    Words3 *targetPos = (Words3 *)levelTarget;

    *(Words3 *)pos = *(Words3 *)((s32 *)targetPos + 9);
    vel[2] = zero;
    vel[1] = zero;
    vel[0] = zero;
    spawnTypedObject(pos, vel, D_8002C971, 0, 0, 0);
}
