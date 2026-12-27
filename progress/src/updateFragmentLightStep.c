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

s32 isPointInStepHeightBox(s32);                             /* extern */
M2C_UNK applyLightToVertices(s32);                         /* extern */
M2C_UNK stepPingPongValue();                            /* extern */

/* Advances the fragment's ping-pong value, then applies its light to the vertices when the fragment is inside the light's step-height box. */ void updateFragmentLightStep(s32 fragment) {
    stepPingPongValue();
    if (isPointInStepHeightBox(fragment) != 0) {
        applyLightToVertices(fragment);
    }
}
