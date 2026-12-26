extern s32 gInputFlags;
extern s32 D_80030E40;
extern f32 D_80030E48;
extern f32 D_800458A8;
extern s32 gFragDecaySteps;
extern char D_80044EB0[];
extern char effectMatrices[];
extern char effectTarget[];
s32 queueEffectRequest();
s32 func_802C71E4();
s32 func_802C744C();
void func_802C72FC(void) {
    char *a;
    char *c;
    a = effectMatrices;
    if (*(s16 *)(a + 0x2e) == 0) D_80030E40 = 0;
    {
        char *b = effectTarget;
        if (*(f32 *)(b + 0x10) <= *(f32 *)0x218540) {
            if (*(s16 *)(a + 0x2e) >= 7)
                queueEffectRequest(effectTarget,effectMatrices,0x12,0xA,0x28,2);
        }
    }
    if (D_80030E40 >= 0x19)
        queueEffectRequest(effectTarget,effectMatrices,0x12,0xA,0x4B,2);
    c = D_80044EB0;
    if (*(s32 *)(c+0x420) != 0 && *(s16 *)(c+0x436) != 0) {
        char *b = effectTarget;
        if (*(f32 *)(b+0x10) > 0.0f) *(f32 *)(b+0x10)=0.0f;
        queueEffectRequest(effectTarget,effectMatrices,0x12,0xA,0x4B,2);
    }
    if (gInputFlags & 0x80) {
        if (gFragDecaySteps >= 3)
            D_80030E48 = D_800458A8 * *(f32 *)0x218544;
        else
            D_80030E48 = D_800458A8;
    }
    func_802C71E4();
}
