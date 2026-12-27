/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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
M2C_UNK updateAlternatingValueTimer();                            /* extern */

/* Fragment type 1: ticks the fragment's timer, then applies its light to vertices while the fragment is inside the step-height box. */
void updateTimedStepBoxLight(s32 frag) {
    updateAlternatingValueTimer();
    if (isPointInStepHeightBox(frag) != 0) {
        applyLightToVertices(frag);
    }
}
