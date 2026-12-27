typedef struct {
    u8 pad0[0x2E];
    u8 state;
    u8 pad2F;
    s16 timer;
    u8 pad32[2];
    s32 mode;
    u8 pad38[4];
    f32 onTime;
    f32 offTime;
    f32 step;
    f32 phase;
} PulseState;
extern PulseState gPulseMsgQueue;
extern u8 saveSendQueue[];
extern u8 D_8002D1B4[];
extern u8 D_8002D1C0[];
f32 sinRadians(f32);
s32 osSendMesg();

/* Advances the blink cycle one frame: when its timer runs out it switches the light on or off with the matching sound and moves the phase along. Returns 1 once the phase has run out of its range. */
s32 updateBlinkCycle(void) {
    PulseState *s = &gPulseMsgQueue;

    if (s->state) {
        if (s->timer-- <= 0) {
            s->state = 0;
            s->timer = s->offTime - sinRadians(s->phase) * s->offTime;
            osSendMesg(saveSendQueue, D_8002D1C0, 1);
            s->phase += s->step;
        }
    } else {
        if (s->timer-- <= 0) {
            s->state = 1;
            s->timer = sinRadians(s->phase) * s->onTime;
            osSendMesg(saveSendQueue, D_8002D1B4, 1);
            s->phase += s->step;
        }
    }
    s = &gPulseMsgQueue;
    if (s->phase >= *(f32 *)0x201E5C && s->mode == 2) {
        s->phase = *(f32 *)0x201E5C - s->step;
        s->step = -s->step;
        if (!s->state) {
            s->state = 1;
            osSendMesg(saveSendQueue, D_8002D1B4, 1);
            s->timer = sinRadians(s->phase) * s->onTime;
        } else {
            s->state = 0;
            osSendMesg(saveSendQueue, D_8002D1C0, 1);
            s->timer = s->offTime - sinRadians(s->phase) * s->offTime;
        }
    }
    if (gPulseMsgQueue.phase >= *(f32 *)0x201E60 || gPulseMsgQueue.phase <= 0.0f) {
        return 1;
    }
    return 0;
}
