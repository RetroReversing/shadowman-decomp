extern s32 saveSendQueue, saveRequestMsg, gMenuState, D_8007E03C, D_8007E050, D_8007E058, D_8007E074;
s32 osRecvMesg(void *, s32 *, s32);
s32 osSendMesg(void *, void *, s32);
s32 setStatusMessage(s32, s32);
u32 mapSaveStatus(s32);

/* Sends a save request, waits for the reply, maps its status to a message, and shows that message in the given slot. */ void showSaveStatusMessage(s32 slot) {
    s32 status;
    s32 messageId;

    osSendMesg(&saveSendQueue, &saveRequestMsg, 1);
    osRecvMesg(&gMenuState, &status, 1);
    switch (mapSaveStatus(status)) {
    case 2:
        messageId = D_8007E03C;
        break;
    case 3:
        messageId = D_8007E050;
        break;
    case 4:
    case 6:
        messageId = D_8007E058;
        break;
    default:
        messageId = D_8007E074;
        break;
    }
    setStatusMessage(slot, messageId);
}
