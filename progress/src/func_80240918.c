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
extern f32 sweepState[];
s32 func_80240918(void *arg0) {
    f32 x;
    x = (f32) *(s16 *)((s8 *)arg0 + 0);
    if (sweepState[13] < x && sweepState[19] < x) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 2);
    if (x < sweepState[10] && x < sweepState[16]) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 4);
    if (sweepState[14] < x && sweepState[20] < x) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 6);
    if (x < sweepState[11] && x < sweepState[17]) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 8);
    if (sweepState[15] < x && sweepState[21] < x) return 0;
    x = (f32) *(s16 *)((s8 *)arg0 + 10);
    if (x < sweepState[12] && x < sweepState[18]) return 0;
    return 1;
}
