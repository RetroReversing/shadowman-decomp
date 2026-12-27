extern s32 osSendMesg(void *, void *, s32);
extern u8 D_8002D1B4[];
extern u8 saveSendQueue[];
extern struct { u8 pad[0x2E]; s8 a; u8 pad2; s16 b; } gPulseMsgQueue;
extern u16 gEffectFlags;

/* Unless effect flag 4 is set, stores the source's strength (float at +0xC) in gPulseMsgQueue and sends a pulse message on saveSendQueue. */ void sendPulseMessage(void *source) {
    if (!(gEffectFlags & 4)) {
        gPulseMsgQueue.a = 1;
        gPulseMsgQueue.b = (s32)*(f32 *)((u8 *)source + 0xC);
        osSendMesg(saveSendQueue, D_8002D1B4, 1);
    }
}
