extern s32 gPointListC;
extern s32 gPointListD;
extern s32 *gPointBuckets;
extern s32 *gPointGroupTable;
extern s32 D_8005EA0C;
extern s32 activeModelBank;
extern s32 D_80074CF8[];
extern s8 D_800755D9;
void func_8023934C(s32);
void func_80239774(s32);
void func_80260F00(void);
s32 modelSlotRequest(s32, s32, s32);

void func_802610F4(s32 arg0) {
    s32 prev = D_8005EA0C;
    s32 i;

    if (modelSlotRequest(activeModelBank, arg0, 0) != 0) {
        func_8023934C(gPointBuckets[arg0]);
        func_8023934C(gPointListD);
        func_8023934C(gPointGroupTable[arg0]);
        func_8023934C(gPointListC);
        func_80260F00();
        for (i = 0; D_80074CF8[i] != -1; i++) {
            if (modelSlotRequest(activeModelBank, D_80074CF8[i], 0) != 0) {
                func_8023934C(gPointBuckets[D_80074CF8[i]]);
                func_8023934C(gPointGroupTable[D_80074CF8[i]]);
            } else {
                func_80239774(gPointBuckets[D_80074CF8[i]]);
                func_80239774(gPointGroupTable[D_80074CF8[i]]);
            }
        }
        if (modelSlotRequest(activeModelBank, prev, 0) == 0) {
            modelSlotRequest(activeModelBank, D_800755D9, 0);
        }
    }
}
