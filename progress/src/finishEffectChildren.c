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

s32 freeParticleIfDone();
s32 resetEffectAndFree();

/* Once the effect's timer reaches zero, resets every child in its child list, then frees the effect. */ void finishEffectChildren(void *effect) {
    s32 child;
    u32 i;
    void *childList;

    if (M2C_FIELD(effect, f32 *, 0x54) == 0.0f) {
        childList = M2C_FIELD(effect, void **, 0x44);
        if (childList != NULL) {
            i = 0;
            if (M2C_FIELD(childList, u32 *, 0) != 0) {
                do {
                    child = *(s32 *)((i * 4) + M2C_FIELD(childList, s32 *, 4));
                    if (child != 0) {
                        resetEffectAndFree(child, effect);
                    }
                    i += 1;
                } while (i < (u32) M2C_FIELD(childList, u32 *, 0));
            }
        }
        freeParticleIfDone(effect);
    }
}
