s32 queuePointEffect(s32 *, s32, s16);
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
s32 loadSlotEffectParams(s32, s32);
extern s32 gInputFlags;
extern s32 D_80075500;
extern s32 effectMatrices;
extern s32 levelTarget;
extern s32 stepperSoundPos;
extern s16 D_216C56;

void func_802CF268(void) {
    s32 *__base_D_80075500;
    __base_D_80075500 = &D_80075500;
    if ((*__base_D_80075500) == 0) {
        (*__base_D_80075500) = queuePointEffect(&stepperSoundPos, 0x7F, D_216C56);
    }
    loadSlotEffectParams(0, 1);
    if (!(gInputFlags & 0x100)) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x106, 0xA, 0x78, 0);
        loadSlotEffectParams(0, 0);
    }
}
