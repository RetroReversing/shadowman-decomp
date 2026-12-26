extern int gSlotObjects[];
extern char effectMatrices[];
extern char levelTarget[];
s32 queueEffectRequest();

void func_802CF418(void) {
    if (gSlotObjects[1] == 6) {
        queueEffectRequest(levelTarget, effectMatrices, 0x10A, 0xA, 0x28, 0);
    } else if (gSlotObjects[5] == 6) {
        queueEffectRequest(levelTarget, effectMatrices, 0x10B, 0xA, 0x28, 1);
    }
}
