extern u8 gControllerState[];
extern u8 D_80058F4C[];
extern s32 pfsInitPak(void *, void *, u8);
extern s32 pfsReadFileInfo(void *, u8, s32);
extern s32 countPfsBlocks(void *, s32);
extern s32 pfsReadIdBlock(void *);
extern s32 pfsDeleteFile(void *, u16, s32, u8 *, u8 *);
extern s32 osPfsAllocateFile(void *, u16, s32, u8 *, u8 *, s32, s32);
extern s32 func_802DDBC0(void *, u8, u8, s32, s32, s32);

/* File descriptor passed by pointer in request word 5 for delete and allocate. */
typedef struct {
    s32 gameCode;
    s32 unk4;
    u16 companyCode;
    u8 extName[4];
    u8 gameName[1];
} PfsFileDesc;

/* Runs one controller pak command. req[0] selects the command; the other words are its
 * arguments. Returns the pak library's result code. */
s32 pfsRunCommand(s32 *req) {
    PfsFileDesc *desc;
    s32 result;
    switch ((u32)req[0]) {
    case 0:
        result = pfsInitPak(gControllerState, gControllerState + 0x44, ((u8 *)req)[4]);
        break;
    case 1:
        result = pfsReadFileInfo(D_80058F4C, ((u8 *)req)[5], req[5]);
        break;
    case 2:
        result = countPfsBlocks(D_80058F4C, req[4]);
        break;
    case 3:
        result = pfsReadIdBlock(D_80058F4C);
        break;
    case 4:
        desc = (PfsFileDesc *)req[5];
        result = pfsDeleteFile(D_80058F4C, desc->companyCode, desc->unk4, desc->gameName, desc->extName);
        break;
    case 5:
        desc = (PfsFileDesc *)req[5];
        result = osPfsAllocateFile(D_80058F4C, desc->companyCode, desc->unk4, desc->gameName, desc->extName, req[2], req[4]);
        break;
    case 6:
        result = func_802DDBC0(D_80058F4C, ((u8 *)req)[5], ((u8 *)req)[7], req[3], req[2], req[5]);
        break;
    }
    return result;
}
