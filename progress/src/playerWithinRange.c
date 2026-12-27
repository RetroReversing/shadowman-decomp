#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Returns 1 if the distance between the player's motion position and the actor's position is less than radius, otherwise 0. */
s32 playerWithinRange(f32 radius) {
    f32 dx;
    f32 dy;
    f32 dz;
    s32 inRange;

    dx = fabsf(M2C_FIELD(gPlayerMotion, f32 *, 0x24) - M2C_FIELD(gPlayerActor, f32 *, 0x70));
    dz = fabsf(M2C_FIELD(gPlayerMotion, f32 *, 0x2C) - M2C_FIELD(gPlayerActor, f32 *, 0x78));
    dy = fabsf(M2C_FIELD(gPlayerMotion, f32 *, 0x28) - M2C_FIELD(gPlayerActor, f32 *, 0x74));
    inRange = 1;
    if (!((f32) sqrt((f64) ((dx * dx) + (dz * dz) + (dy * dy))) < radius)) {
        inRange = 0;
    }
    return inRange;
}
