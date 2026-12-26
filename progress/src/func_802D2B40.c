s32 func_8022F130();
s32 flushCacheEntries();
s32 resolveEntryTable();
s32 resetLevelEffects();
s32 func_802D1F64();
s32 func_802D6260();
extern s32 D_800458F4;
extern s32 D_80045B64[];
extern char D_8004AE10[];
extern s32 currentLevel;
extern s32 D_8007C2F8;
extern void *D_8007C324;
extern s8 D_8007C328;
extern u16 D_8007C32A;
extern s32 D_8007C33C;
extern s32 D_8007C440;
extern s32 D_8007DA70[];

void func_802D2B40(s32 arg0) {
    s32 *e;
    s32 (*cb)(void *);
    s32 i;
    s32 base;

    func_8022F130();
    flushCacheEntries(0);
    D_8007C33C = 1;
    D_8007C328 = 0;
    if (arg0 >= 0) {
        D_8007C2F8 = 1;
        base = D_80045B64[currentLevel];
        e = (s32 *)(arg0 * 0x14 + base);
        cb = (s32 (*)(void *))e[0];
        D_8007C440 = base;
        if (cb != NULL) {
            D_8007C32A = ((u16 *)e)[2];
            D_8007C324 = e;
            if (cb(e) == 1) {
                i = 0x13;
                do {
                    D_8007DA70[i] = 0;
                    i--;
                } while (i >= 0);
                if (func_802D1F64(D_8004AE10, (s16)D_8007C32A) != 0) {
                    if (((s32 *)(arg0 * 0x14 + D_8007C440))[3] != 0) {
                        resolveEntryTable(((s32 *)(arg0 * 0x14 + D_8007C440))[3]);
                    }
                    D_800458F4 = arg0;
                    resetLevelEffects();
                    D_8007C33C = 0;
                }
                func_802D6260();
            }
        }
    }
}
