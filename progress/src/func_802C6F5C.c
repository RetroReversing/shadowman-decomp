extern f32 D_8002D410[];
extern s32 gInputFlags;
extern char D_8002DBD0[];
extern f32 gFragVelocityScale;
extern char effectMatrices[];
extern char effectTarget[];
s32 queueEffectRequest();
s32 updateSurfaceContactState();
s32 func_802C43C0();
s32 func_802C6FA8();
s32 func_802CC190();

void func_802C6F5C(void) {
    char *q;
    char *s;
    if (!(gInputFlags & 0x40)) {
        if (func_802C43C0() == 0) {
            queueEffectRequest(effectTarget, effectMatrices, 0xD, 0xA, 0, 2);
        } else {
            queueEffectRequest(effectTarget, effectMatrices, 0xE, 0xA, 0, 2);
        }
    }
    if (gInputFlags & 4) {
        s = effectTarget;
        *(f32 *)(s + 0x1C) = *(f32 *)(s + 0x1C) - gFragVelocityScale * D_8002D410[0];
    } else if (gInputFlags & 8) {
        s = effectTarget;
        *(f32 *)(s + 0x1C) = *(f32 *)(s + 0x1C) + gFragVelocityScale * D_8002D410[1];
    }
    q = D_8002DBD0;
    if (*(s32 *)(q + 0xC) != 0 || *(s32 *)(q + 0x1C) != 0) {
        queueEffectRequest(effectTarget, effectMatrices, 0x61, 0xA, 0x28, 2);
    }
    updateSurfaceContactState();
    func_802CC190();
}
