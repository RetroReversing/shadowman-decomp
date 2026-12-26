extern f32 D_8002D410[];
extern s32 gInputFlags;
extern s32 D_8002DBD0[];
extern f32 gFragVelocityScale;
extern char effectMatrices[];
extern char effectAnchor[];
s32 queueEffectRequest();
s32 updateSurfaceContactState();
s32 func_802C43C0();
s32 func_802CC190();
void func_802C70B4(void) {
    char *q;
    char *s;
    if (!(gInputFlags & 0x40)) {
        if (func_802C43C0() == 0) {
            queueEffectRequest(effectAnchor, effectMatrices, 0xD, 0xA, 0x1E, 2);
        } else {
            queueEffectRequest(effectAnchor, effectMatrices, 0xE, 0xA, 0x1E, 2);
        }
    }
    if (gInputFlags & 4) {
        s = effectAnchor;
        *(f32 *)(s + 0x1C) = *(f32 *)(s + 0x1C) - gFragVelocityScale * D_8002D410[0];
    } else if (gInputFlags & 8) {
        s = effectAnchor;
        *(f32 *)(s + 0x1C) = *(f32 *)(s + 0x1C) + gFragVelocityScale * D_8002D410[1];
    }
    q = (char*)D_8002DBD0;
    if (*(s32 *)(q + 0xC) == 0 && *(s32 *)(q + 0x1C) == 0) {
        queueEffectRequest(effectAnchor, effectMatrices, 0xC, 0xA, 0x46, 2);
    }
    updateSurfaceContactState();
    func_802CC190();
}
