extern s32 gSlotObjects[];
extern s16 D_80030630[][16];
extern char effectMatrices[];
extern char levelTarget[];
s32 queueEffectRequest();
s32 func_80246F50();

void func_802600F8(s32 arg0) {
    s32 i;
    for (i = 0; i < 0x1E; i++) {
        if (D_80030630[i][0] == 7) {
            if (arg0 == 0 && gSlotObjects[5] == 7) {
                queueEffectRequest(levelTarget, effectMatrices, -1, 10, 0x28, 0);
            } else if (arg0 == 1 && gSlotObjects[1] == 7) {
                queueEffectRequest(levelTarget, effectMatrices, -1, 10, 0x28, arg0);
            } else {
                func_80246F50(7, arg0);
            }
            return;
        }
    }
}
