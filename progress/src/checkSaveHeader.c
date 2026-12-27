typedef struct { s32 unk0; s32 magic; s16 code; u8 data[4]; u8 name[0x12]; } Pk802D928C;
typedef struct { s32 cmd; u8 unk4; u8 unk5; u8 pad6[2]; s32 addr; s32 padC; void *resp; void *req; } Si802D928C;
typedef struct { u8 b[4]; s32 msg; } Rs802D928C;
void convertNameToSaveGlyphs(void *, void *);
void memsetBytes(void *, s32, s32);
u8 asciiToSaveGlyph(u8);
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, void *, s32);
s32 mapSaveStatus(s32);
void setStatusMessage(void *, s32);
void writeSaveFile(void *);
extern u8 gMenuState[];
extern u8 saveSendQueue[];
extern u8 saveRequestMsg[];
extern u8 D_002D6DB4[];
extern Si802D928C saveRequest;
extern s32 D_8007E03C;
extern s32 D_8007E050;
extern s32 D_8007E044;
extern s32 menuSlotTable;
extern u8 D_8007DC15;

/* Sends a header-check request to the save device, then shows the matching status message or, when the save is good, keeps its byte 3 and writes the save file. */
void checkSaveHeader(void *arg0) {
    Pk802D928C req;
    Rs802D928C resp;

    req.code = 0x3531;
    req.magic = 0x4E534445;
    convertNameToSaveGlyphs(D_002D6DB4, req.name);
    memsetBytes(req.data, 0, 4);
    req.data[0] = asciiToSaveGlyph(gMenuState[0x3EA]);
    saveRequest.cmd = 5;
    saveRequest.req = &req;
    {
        u8 *p = resp.b;
        saveRequest.resp = p;
        saveRequest.addr = 0x4900;
        osSendMesg(saveSendQueue, saveRequestMsg, 1);
        osRecvMesg(gMenuState, &resp.msg, 1);
        saveRequest.unk5 = p[3];
    }
    switch (mapSaveStatus(resp.msg)) {
    case 2:
        setStatusMessage(arg0, D_8007E03C);
        break;
    case 3:
        setStatusMessage(arg0, D_8007E050);
        break;
    case 4:
        setStatusMessage(arg0, D_8007E044);
        break;
    case 5:
        setStatusMessage(arg0, D_8007E044);
        break;
    case 7:
        setStatusMessage(arg0, menuSlotTable);
        break;
    default:
        D_8007DC15 = resp.b[3];
        writeSaveFile(arg0);
        break;
    }
}
