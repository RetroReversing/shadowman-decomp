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

void *allocZeroed(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */

typedef struct { int field_0; float field_4; } __repair_record_temp_v0;
/* Gives an effect node its timer state: a zeroed frame count and a timer of 20.0, stored in node->trailBuf. */
void initEffectTimerState(void *node) {
    void *state;

    state = allocZeroed(8, 2, 0);
    M2C_FIELD(node, void **, 0x20) = state;
    if (state != NULL) {
        ((__repair_record_temp_v0*)state)->field_0 = 0;
        ((__repair_record_temp_v0*)state)->field_4 = (f32) *(f32 *)0x217D0C;
    }
}
