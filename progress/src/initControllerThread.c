void memsetBytes(void *, u32, u32);
void osCreateMesgQueue(void *, void *, s32);
void createThread(void *, s32, s32, s32);
void osSendMesg(void *, void *, s32);
extern u8 D_222258[];
extern u8 gInputMsgBlock[];
extern u8 gControllerState[];

/* Clears the controller state, creates its message queue and input thread, and queues the two startup messages from the input message block. */
void initControllerThread(void) {
    u8 *queue;
    u8 *msgBlock;

    msgBlock = gInputMsgBlock;
    memsetBytes(msgBlock, 0, 0x18);
    *(s32 *)(msgBlock + 0) = 1;
    *(s32 *)(msgBlock + 0xC) = 2;
    memsetBytes(gControllerState, 0, 0x1C8);
    queue = gControllerState + 0x114;
    osCreateMesgQueue(queue, gControllerState + 0x12C, 0x14);
    createThread(D_222258, 0x100, 0x78, 8);
    osSendMesg(queue, msgBlock, 1);
    osSendMesg(queue, msgBlock + 0xC, 1);
    *(s8 *)(gControllerState + 0x17D) = 1;
}
