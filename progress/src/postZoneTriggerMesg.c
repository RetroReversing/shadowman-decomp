void osSendMesg(void *, void *, s32);
extern u8 gMsgBusy;
extern u8 D_8002C271;
extern s8 gMsgQueue;
extern s8 D_80059118;

/* Posts a zone trigger message into an 8-entry ring queue and sends it to the OS queue, unless the queue is already full. */ void postZoneTriggerMesg(s32 kind, s32 param0, s32 param1, s32 param2) {
    s8 *entries;
    s8 *entry;
    s8 *queue;

    queue = &gMsgQueue;
    if (*(s32 *)(queue + 8) < *(s32 *)(queue + 0x10)) {
        gMsgBusy = 1;
        do { entries = &D_80059118;
 entry = entries + (D_8002C271 << 4);
        *(s32 *)(entry + 8) = param1;
        *(s32 *)(entry + 0) = kind;
        *(s32 *)(entry + 4) = param0;
        *(s32 *)(entry + 0xC) = param2;
        osSendMesg(queue, entry, 0); } while (0);
        D_8002C271 = (D_8002C271 + 1) & 7;
    }
}
