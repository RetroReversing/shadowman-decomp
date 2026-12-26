s32 loadBlobChunk(s32, s32, s32 *, s32 *);
s32 getBlobEntryWord(s32 *, s32);
s32 func_8022FE7C(s32);
s32 allocCacheBlock(s32);
extern s32 D_8004AE08;
extern s32 D_8004AE18;
extern s32 D_80059848;

void setEffectMode(s32 arg0, s16 arg1, s8 arg2, s8 arg3, s8 arg4) {
    s8 v;
    if (arg0 < 7U) {
        (*(u8 *)((s8 *)&D_80059848 + 0)) = arg0;
        (*(s8 *)((s8 *)&D_80059848 + 5)) = 4;
        (*(s8 *)((s8 *)&D_80059848 + 6)) = 2;
        (*(u8 *)((s8 *)&D_80059848 + 1)) = arg0;
        (*(s16 *)((s8 *)&D_80059848 + 0xA)) = arg1;
        (*(s16 *)((s8 *)&D_80059848 + 8)) = arg1;
        (*(s8 *)((s8 *)&D_80059848 + 2)) = arg2;
        (*(s8 *)((s8 *)&D_80059848 + 3)) = arg3;
        (*(s8 *)((s8 *)&D_80059848 + 4)) = arg4;
        if ((u32) (arg0 - 4) < 2U) {
            if ((*(s32 *)((s8 *)&D_80059848 + 0xC)) == 0) {
                s32 t = allocCacheBlock(getBlobEntryWord(&D_8004AE08, 0x3A));
                (*(s32 *)((s8 *)&D_80059848 + 0xC)) = t;
                loadBlobChunk(0x3A, t, &D_8004AE08, &D_8004AE18);
            }
        } else if ((*(s32 *)((s8 *)&D_80059848 + 0xC)) != 0) {
            func_8022FE7C((*(s32 *)((s8 *)&D_80059848 + 0xC)));
            (*(s32 *)((s8 *)&D_80059848 + 0xC)) = 0;
        }
    }
}
