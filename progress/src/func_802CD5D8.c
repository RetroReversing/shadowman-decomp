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

extern char D_8002DBD0[];
extern int D_80075580;
s32 queueEffectRequest();
s32 func_80265348();
s32 updateEffectAnchorMotion(f32);
s32 func_802CC680();
s32 func_802CD63C();
s32 queueEffectRequest(void *, char *, s32, s32, s32, s32);
extern s32 gInputFlags;
extern s32 gInputPressed;
extern char D_8002DBD0[];
extern char effectMatrices[];
extern char effectTarget[];

void func_802CD5D8(void) {
    void *temp_s0;
    void *temp_s1;
    f32 temp_f0;
    func_802CC680();
    temp_s1 = D_8002DBD0;
    if (M2C_FIELD(temp_s1, s32 *, 8) != 0) {
        if (M2C_FIELD(temp_s1, s32 *, 0x18) != 0) {
            temp_f0 = *(f32 *)0x2187F0;
        } else {
            temp_f0 = *(f32 *)0x2187F4;
        }
    } else if (M2C_FIELD(temp_s1, s32 *, 0x18) != 0) {
        temp_f0 = *(f32 *)0x2187F4;
    } else {
        temp_f0 = *(f32 *)0x2187F8;
    }
    updateEffectAnchorMotion(temp_f0);
    temp_s0 = effectTarget;
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
    func_80265348();
    if (gInputFlags & 1) {
        queueEffectRequest(temp_s0, effectMatrices, 0x24, 0xA, 0x50, 2);
        return;
    } else if (gInputFlags & 2) {
        queueEffectRequest(effectTarget, effectMatrices, 0x25, 0xA, 0x50, 2);
        return;
    }
    if ((gInputFlags & 4)) {
        if ((gInputFlags & 0x20)) {
            queueEffectRequest(effectTarget, effectMatrices, 0x26, 0xA, 0x50, 2);
        }
    }
    if (gInputFlags & 0x800000) {
        queueEffectRequest(effectTarget, effectMatrices, 0x26, 0xA, 0x50, 2);
    }
    if ((gInputFlags & 8)) {
        if ((gInputFlags & 0x20)) {
            queueEffectRequest(effectTarget, effectMatrices, 0x27, 0xA, 0x50, 2);
        }
    }
    if (gInputFlags & 0x01000000) {
        queueEffectRequest(effectTarget, effectMatrices, 0x27, 0xA, 0x50, 2);
    }
    if (gInputPressed & 0x80) {
        queueEffectRequest(effectTarget, effectMatrices, 0x28, 0xA, 0, 2);
    }
}
