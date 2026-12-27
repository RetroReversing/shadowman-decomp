/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

/* Returns 1 if the cube of half-size halfSize centred on (centerX, centerY, centerZ) overlaps the box's min/max bounds, or 0 otherwise. */ s32 cubeOverlapsBox(f32 centerX, f32 centerY, f32 centerZ, void *box, f32 halfSize) {
    s32 overlaps;

    overlaps = 0;
    if ((M2C_FIELD(box, f32 *, 0) < (centerX + halfSize)) && ((centerX - halfSize) < M2C_FIELD(box, f32 *, 4)) && (M2C_FIELD(box, f32 *, 8) < (centerY + halfSize)) && ((centerY - halfSize) < M2C_FIELD(box, f32 *, 0xC)) && (M2C_FIELD(box, f32 *, 0x10) < (centerZ + halfSize)) && ((centerZ - halfSize) < M2C_FIELD(box, f32 *, 0x14))) {
        overlaps = 1;
    }
    return overlaps;
}
