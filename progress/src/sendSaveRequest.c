s32 osSendMesg(void *, s32, s32);
extern u8 saveRetried;
extern u8 saveSendQueue[];
extern u8 saveRequestMsg[];
extern u8 saveRequest[];
extern u8 gMenuState[];

/* Posts a save request with the given action, using the retry message when a previous attempt failed, then resets the menu's save state. */ void sendSaveRequest(s8 action) {
    u8 *queue;
u8 *__repair_phase_p;
    s32 z;

    *(s32 *)saveRequest = 0;
    saveRequest[4] = action;
    if (saveRetried != 0) {
        queue = saveSendQueue;
        osSendMesg(queue, (s32)saveRequestMsg, 1);
    } else {
        queue = gMenuState;
        osSendMesg(queue, (s32)0, 1);
    }
    saveRetried = 0;
    __repair_phase_p = gMenuState;
    __repair_phase_p[0x3EB] = 0;
    *(s32 *)(__repair_phase_p + 0x3E0) = 0;
    __repair_phase_p[0x3E8] = 0;
    __repair_phase_p[0x3EC] = 0;
    *(s16 *)(__repair_phase_p + 0x3F6) = 0;
    *(s16 *)(__repair_phase_p + 0x3F8) = 0;
    *(s16 *)(__repair_phase_p + 0x3FC) = 0;
    *(s16 *)(__repair_phase_p + 0x3FA) = 0;
}
