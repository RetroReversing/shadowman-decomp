extern s32 releaseSoundEntry(s32);
extern s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern s32 func_8026B618(s32, s32);
extern s32 gInputFlags;
extern s32 D_80075500[];
extern u8 effectMatrices[];
extern u8 effectTarget[];

void func_802CF56C(void) {
    if (gInputFlags & 0x200) {
        queueEffectRequest(effectTarget, effectMatrices, 0x105, 0xA, 0x1E, 1);
    }
    if (D_80075500[1] != 0) {
        releaseSoundEntry(D_80075500[1]);
        D_80075500[1] = 0;
    }
    func_8026B618(1, 0);
}
