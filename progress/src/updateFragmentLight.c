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

s32 isPointInStepHeightBox(void *);                          /* extern */
M2C_UNK applyLightToVertices(void *);                      /* extern */
M2C_UNK stepPingPongValue(void *);                      /* extern */
s32 isCachedLightValid(void *);                          /* extern */
M2C_UNK applyPointLight(void *);                      /* extern */
M2C_UNK resetPointLightState();                            /* extern */
extern s32 gLightStamp;

/* Updates a fragment's light: if its light is stale it defers to resetPointLightState; otherwise it reuses the cached light when still valid, or computes a point light. */ void updateFragmentLight(void *fragment) {
    if (M2C_FIELD(fragment, s32 *, 0x30) != gLightStamp) {
        resetPointLightState();
        return;
    }
    stepPingPongValue(fragment);
    if (isPointInStepHeightBox(fragment) != 0) {
        if (isCachedLightValid(fragment) != 0) {
            applyLightToVertices(fragment);
            return;
        }
        applyPointLight(fragment);
    }
}
