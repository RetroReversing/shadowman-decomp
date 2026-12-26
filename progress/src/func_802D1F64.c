extern void func_80104458(void*,s16);
extern s32 getBlobEntryWord();
extern s32 allocCacheBlock(s32);
extern void loadBlobChunk(s16,s32,s32,s32);
extern void func_802D5B40(void);
extern void func_802D62B0(void*);
extern void startLevelStreamLoad(u8);
typedef struct { s32 size; s32 pad; } Sz802D1F64;
typedef struct { s32 *head; s32 *count; } Hd802D1F64;
extern Sz802D1F64 D_002188A0[];
extern s32 D_80045F84, D_80045F88, D_8004AE18;
extern Hd802D1F64 cameraState;
s32 func_802D1F64(void *arg0, s16 arg1) {
    s32 n, type;
    s32 *p;
    u8 *q;
    if (arg1 == -1) return 0;
    func_80104458(arg0, arg1);
    p = (s32 *)allocCacheBlock(getBlobEntryWord(arg0, arg1));
    loadBlobChunk(arg1, (s32)p, (s32)arg0, (s32)&D_8004AE18);
    q = (u8 *)(p + 4);
    func_802D5B40();
    n = 0;
    cameraState.head = p;
    cameraState.count = p + 3;
    D_80045F88 = p[1];
    D_80045F84 = p[2] + (s32)q;
    if (p[3] > 0) do {
        type = *(s32 *)q;
        switch (type) {
        case 4:
            func_802D62B0(q);
            break;
        case 7:
        case 36:
        case 44:
        case 45:
        case 50:
            startLevelStreamLoad(q[7]);
            break;
        }
        n++;
        q += D_002188A0[type].size;
    } while (n < *cameraState.count);
    return 1;
}
