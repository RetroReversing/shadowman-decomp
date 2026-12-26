s32 modelSlotRequest(s32, s32, s32);
extern s32 activeTeam;
extern s32 activeModelBank;
extern s8 D_800755D9;

void func_802763B4(s16 arg0) {
    if ((modelSlotRequest(activeModelBank, arg0, 0) == 0) && (D_800755D9 != -1) && (modelSlotRequest(activeModelBank, D_800755D9, 0) == 0)) {
        modelSlotRequest(activeModelBank, activeTeam, 0);
    }
}
