extern s32 gInputPressed;
extern s32 gSlotObjects[];
extern s32 effectMatrices;
extern s32 levelTarget;
void queueEffectRequest(s32 *, s32 *, s32, s32, s32, s32);

void func_802C9AC8(void) {
    if (gInputPressed & 0x80) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x59, 0xA, 0x28, 2);
    }
    if (gSlotObjects[6] == 0) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x37, 0xA, 0x28, 2);
    }
    if (gSlotObjects[2] != 0) {
        queueEffectRequest(&levelTarget, &effectMatrices, 0x59, 0xA, 0x28, 2);
    }
}
