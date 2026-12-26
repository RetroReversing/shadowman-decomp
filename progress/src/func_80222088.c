extern u8 gControllerState[];
extern u8 D_80058F4C[];
extern s32 func_802DD030(void *, void *, u8);
extern s32 pfsReadFileInfo(void *, u8, s32);
extern s32 func_802DCD30(void *, s32);
extern s32 func_802DE000(void *);
extern s32 pfsDeleteFile(void *, u16, s32, u8 *, u8 *);
extern s32 osPfsAllocateFile(void *, u16, s32, u8 *, u8 *, s32, s32);
extern s32 func_802DDBC0(void *, u8, u8, s32, s32, s32);
typedef struct { s32 unk0; s32 unk4; u16 unk8; u8 unkA[4]; u8 unkE[1]; } S_cmd;
s32 func_80222088(s32 *arg0) {
    S_cmd *p;
    s32 result;
    switch ((u32)arg0[0]) {
    case 0:
        result = func_802DD030(gControllerState, gControllerState + 0x44, ((u8 *)arg0)[4]);
        break;
    case 1:
        result = pfsReadFileInfo(D_80058F4C, ((u8 *)arg0)[5], arg0[5]);
        break;
    case 2:
        result = func_802DCD30(D_80058F4C, arg0[4]);
        break;
    case 3:
        result = func_802DE000(D_80058F4C);
        break;
    case 4:
        p = (S_cmd *)arg0[5];
        result = pfsDeleteFile(D_80058F4C, p->unk8, p->unk4, p->unkE, p->unkA);
        break;
    case 5:
        p = (S_cmd *)arg0[5];
        result = osPfsAllocateFile(D_80058F4C, p->unk8, p->unk4, p->unkE, p->unkA, arg0[2], arg0[4]);
        break;
    case 6:
        result = func_802DDBC0(D_80058F4C, ((u8 *)arg0)[5], ((u8 *)arg0)[7], arg0[3], arg0[2], arg0[5]);
        break;
    }
    return result;
}
