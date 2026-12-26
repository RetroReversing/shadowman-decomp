s32 func_80260F00(void);
s32 func_80266BA4(s32, s32, s32);
extern s32 D_8002D2B4;
extern s32 *gPointListD;
extern s32 **gPointBuckets;
extern s32 **gPointGroupTable;
extern s32 D_80074CF8[];

void func_80266C04(s32 arg0, s32 arg1) {
    s32 i;

    func_80260F00();
    if (arg0 & 1) {
        func_80266BA4(*gPointGroupTable[D_8002D2B4], arg0, arg1);
        for (i = 0; D_80074CF8[i] != -1; i++) {
            func_80266BA4(*gPointGroupTable[D_80074CF8[i]], arg0, arg1);
        }
    }
    arg0 &= ~1;
    if (arg0 != 0) {
        func_80266BA4(*gPointBuckets[D_8002D2B4], arg0, arg1);
        for (i = 0; D_80074CF8[i] != -1; i++) {
            func_80266BA4(*gPointBuckets[D_80074CF8[i]], arg0, arg1);
        }
        func_80266BA4(*gPointListD, arg0, arg1);
    }
}
