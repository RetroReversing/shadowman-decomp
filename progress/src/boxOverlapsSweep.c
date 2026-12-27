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
extern f32 gSweepState[];
/**
 * Bounding box test against sweep volume
 */
s32 boxOverlapsSweep(void *box) {
    f32 coord;
    coord = (f32) *(s16 *)((s8 *)box + 0);
    if (gSweepState[13] < coord && gSweepState[19] < coord) return 0;
    coord = (f32) *(s16 *)((s8 *)box + 2);
    if (coord < gSweepState[10] && coord < gSweepState[16]) return 0;
    coord = (f32) *(s16 *)((s8 *)box + 4);
    if (gSweepState[14] < coord && gSweepState[20] < coord) return 0;
    coord = (f32) *(s16 *)((s8 *)box + 6);
    if (coord < gSweepState[11] && coord < gSweepState[17]) return 0;
    coord = (f32) *(s16 *)((s8 *)box + 8);
    if (gSweepState[15] < coord && gSweepState[21] < coord) return 0;
    coord = (f32) *(s16 *)((s8 *)box + 10);
    if (coord < gSweepState[12] && coord < gSweepState[18]) return 0;
    return 1;
}
