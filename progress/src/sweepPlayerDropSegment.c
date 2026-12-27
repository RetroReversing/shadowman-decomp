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

M2C_UNK sweepSegmentWithFilter(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *gPlayerMotion;
extern M2C_UNK playerAimOrigin;
extern M2C_UNK playerAimTarget;

/* Sweeps a segment from the player's position straight down by drop units (the target keeps the player's x/z), with the 1.0f argument and filter 3. */
void sweepPlayerDropSegment(f32 drop) {
    M2C_FIELD(&playerAimOrigin, f32 *, 0) = (f32) M2C_FIELD(gPlayerMotion, f32 *, 0x24);
    M2C_FIELD(&playerAimOrigin, f32 *, 4) = (f32) M2C_FIELD(gPlayerMotion, f32 *, 0x28);
    M2C_FIELD(&playerAimOrigin, f32 *, 8) = (f32) M2C_FIELD(gPlayerMotion, f32 *, 0x2C);
    M2C_FIELD(&playerAimTarget, f32 *, 0) = (f32) M2C_FIELD(gPlayerMotion, f32 *, 0x24);
    M2C_FIELD(&playerAimTarget, f32 *, 4) = (f32) (M2C_FIELD(gPlayerMotion, f32 *, 0x28) - drop);
    M2C_FIELD(&playerAimTarget, f32 *, 8) = (f32) M2C_FIELD(gPlayerMotion, f32 *, 0x2C);
    sweepSegmentWithFilter(&playerAimOrigin, &playerAimTarget, 0x3F800000, 3);
}
