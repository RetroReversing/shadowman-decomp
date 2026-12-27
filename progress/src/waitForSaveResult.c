typedef struct { s32 unk_00; u8 unk_04; } S802D9658;
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, s32 *, s32);
void setStatusMessage(void *, s32);
u32 mapSaveStatus(s32);
extern u8 saveRequestMsg[];
extern u8 saveRetried;
extern u8 saveSendQueue[];
extern S802D9658 saveRequest;
extern u8 gMenuState[];
extern s32 menuSlotTable;
extern s32 D_8007E03C;
extern s32 D_8007E048;
extern s32 D_8007E04C;
extern s32 D_8007E050;
extern void *jtbl_2D6DD8[];

/* Sends a save request to the save thread, waits for its reply, and shows the matching status message on statusItem; an unexpected reply is retried once. */ void waitForSaveResult(void *statusItem) {
    static void *cases[] = { &&inner_a, &&inner_b, &&inner_c, &&inner_d, &&end };
    s32 recvMsg;
    u32 status;

    saveRequest.unk_00 = 0;
    saveRequest.unk_04 = 0;
    osSendMesg(saveSendQueue, saveRequestMsg, 1);
    osRecvMesg(gMenuState, &recvMsg, 1);
    status = mapSaveStatus(recvMsg);
    switch (status) {
    case 0:
    case 3:
        setStatusMessage(statusItem, D_8007E050);
        break;
    case 2:
        setStatusMessage(statusItem, D_8007E03C);
        break;
    case 7:
        setStatusMessage(statusItem, menuSlotTable);
        break;
    default:
        saveRequest.unk_00 = 3;
        osSendMesg(saveSendQueue, saveRequestMsg, 1);
        osRecvMesg(gMenuState, &recvMsg, 1);
        status = mapSaveStatus(recvMsg);
        saveRetried = 1;
        if (status == 0) {
            setStatusMessage(statusItem, D_8007E048);
            break;
        }
        if (status - 2 >= 6) {
            goto end;
        }
        goto *jtbl_2D6DD8[status - 2];
    inner_a:
        setStatusMessage(statusItem, D_8007E050);
        break;
    inner_b:
        setStatusMessage(statusItem, D_8007E03C);
        break;
    inner_c:
        setStatusMessage(statusItem, D_8007E04C);
        break;
    inner_d:
        setStatusMessage(statusItem, menuSlotTable);
        break;
    }
end:
    ;
}
