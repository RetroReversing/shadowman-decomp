s32 func_802C4308();
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void launchLevelTarget();
void func_802C651C();
extern s32 gInputFlags;
extern u8 effectMatrices[];
extern u8 levelTarget[];

void func_802C5AD0(void) {
    if (func_802C4308() != 0 && !(gInputFlags & 2)) {
        queueEffectRequest(levelTarget, effectMatrices, 0x35, 0xA, 0x1E, 2);
    } else {
        launchLevelTarget();
        func_802C651C();
    }
}
