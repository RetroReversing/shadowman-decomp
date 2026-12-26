s32 func_802C4308();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802C5290();
void func_802C651C();
extern s32 gInputFlags;
extern u8 effectMatrices[];
extern u8 effectAnchor[];

void func_802C5AD0(void) {
    if (func_802C4308() != 0 && !(gInputFlags & 2)) {
        queueEffectRequest(effectAnchor, effectMatrices, 0x35, 0xA, 0x1E, 2);
    } else {
        func_802C5290();
        func_802C651C();
    }
}
