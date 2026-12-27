extern f32 sinRadians(f32);
extern s32 osSendMesg(void *, void *, s32);
extern u8 D_8002D1B4[];
extern u8 saveSendQueue[];
extern struct { u8 pad[0x2E]; s8 a; u8 pad2; s16 b; u8 pad3[6]; f32 f38, f3c, f40, f44, f48; } gPulseMsgQueue;
extern u16 gEffectFlags;

/* Starts the pulse effect unless effect flag 4 is set: stores the record's range values, derives the pulse rate and phase from them, then sends a message to the save queue. */
void startPulseEffect(void *record) {
    f32 baseRange, maxRange, cappedRange, pulseRate;
    if (!(gEffectFlags & 4)) {
        baseRange = *(f32 *)((u8 *)record + 0xC);
        gPulseMsgQueue.f38 = baseRange;
        maxRange = *(f32 *)((u8 *)record + 0x10);
        gPulseMsgQueue.f3c = maxRange;
        gPulseMsgQueue.f40 = *(f32 *)((u8 *)record + 0x14);
        cappedRange = gPulseMsgQueue.f40;
        if (!(maxRange <= cappedRange)) cappedRange = maxRange;
        pulseRate = *(f32 *)0x201E54 / (baseRange / cappedRange);
        gPulseMsgQueue.a = 1;
        gPulseMsgQueue.f44 = pulseRate;
        gPulseMsgQueue.f48 = pulseRate + *(f32 *)0x201E58;
        gPulseMsgQueue.b = (s32)(sinRadians(gPulseMsgQueue.f48) * gPulseMsgQueue.f3c);
        osSendMesg(saveSendQueue, D_8002D1B4, 1);
    }
}
