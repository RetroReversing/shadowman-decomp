typedef s32 M2C_UNK;
M2C_UNK osRecvMesg(M2C_UNK *, s32 *, M2C_UNK);
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK);
s32 allocVertexScratch(M2C_UNK);
M2C_UNK setStatusMessage(s32, s32);
M2C_UNK loadSaveFile(s32, s32);
u32 mapSaveStatus(s32);
extern M2C_UNK saveRequestMsg;
extern M2C_UNK saveSendQueue;
extern M2C_UNK saveRequest;
extern M2C_UNK gMenuState;
extern s32 D_8007E03C;
extern s32 D_8007E050;
extern s32 D_8007E06C;

/* Asks the save thread for the slot's status using a 0x4900-byte scratch buffer. If the status is an error, it shows the matching message for the slot. Otherwise it loads the save file. */ void checkAndLoadSaveSlot(s32 slot) {
    s32 status;
    s32 scratch;
    u32 saveStatus;

    scratch = allocVertexScratch(0x4900);
    *(s32 *)((s8 *)&saveRequest + 0) = 6;
    *(s16 *)((s8 *)&saveRequest + 6) = 0;
    *(s32 *)((s8 *)&saveRequest + 0xC) = 0;
    *(s32 *)((s8 *)&saveRequest + 8) = 0x4900;
    *(s32 *)((s8 *)&saveRequest + 0x14) = scratch;
    osSendMesg(&saveSendQueue, &saveRequestMsg, 1, 0x4900);
    osRecvMesg(&gMenuState, &status, 1);
    saveStatus = mapSaveStatus(status);
    switch (saveStatus) {
        case 2:
            setStatusMessage(slot, D_8007E03C);
            return;
        case 3:
            setStatusMessage(slot, D_8007E050);
            return;
        case 4:
            setStatusMessage(slot, D_8007E06C);
            return;
        default:
            loadSaveFile(slot, scratch);
            return;
    }
}
