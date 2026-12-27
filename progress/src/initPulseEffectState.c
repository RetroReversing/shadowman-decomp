extern f32 sinRadians(f32);
extern s32 osSendMesg(void *, void *, s32);
extern u8 D_8002D1C0[];
extern u8 saveSendQueue[];
extern struct { u8 pad[0x2E]; s8 a; u8 pad2; s16 b; u8 pad3[0x6]; f32 f38, f3c, f40, f44, f48; } gPulseMsgQueue;
extern u16 gEffectFlags;

/* Unless effect flag 4 is set, copies the pulse timing values from the request into gPulseMsgQueue, derives the pulse rate and offset, and posts a message to the send queue. */ void initPulseEffectState(void *request) {
    f32 a, b, c, d;
    if (!(gEffectFlags & 4)) {
        a = *(f32 *)((u8 *)request + 0xC);
        gPulseMsgQueue.f38 = a;
        b = *(f32 *)((u8 *)request + 0x10);
        gPulseMsgQueue.f3c = b;
        c = *(f32 *)((u8 *)request + 0x14);
        gPulseMsgQueue.f40 = c;
        if (!(b <= c)) c = b;
        c = a / c;
        gPulseMsgQueue.a = 0;
        d = *(f32 *)0x201E50 / c;
        gPulseMsgQueue.f44 = d;
        gPulseMsgQueue.f48 = d;
        gPulseMsgQueue.b = (s32)(gPulseMsgQueue.f40 - sinRadians(d) * gPulseMsgQueue.f40);
        osSendMesg(saveSendQueue, D_8002D1C0, 1);
    }
}
