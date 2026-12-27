typedef struct EffectMsg {
    s32 type;
    s32 unk04;
    s32 kind;
    f32 x, y, z;
} EffectMsg;
extern s32 osSendMesg(void *, void *, s32);
extern s32 gEffectMsgIndex;
extern EffectMsg gEffectMsgRing[];
extern u8 gPulseMsgQueue[];
extern u16 gEffectFlags;

/* Unless effect flag 4 is set, fills the next slot of gEffectMsgRing with a positioned effect message and sends it to the queue. */
void queueEffectMessage(s32 kind, f32 x, f32 y, f32 z) {
    EffectMsg *msg;
    s32 *index;
    if (!(gEffectFlags & 4)) {
        EffectMsg *ring = gEffectMsgRing;
        index = &gEffectMsgIndex;
        msg = ring + *index;
        msg->kind = kind;
        msg->type = 2;
        msg->unk04 = 0;
        msg->x = x;
        msg->y = y;
        msg->z = z;
        osSendMesg(gPulseMsgQueue, msg, 1);
        *index = (*index + 1) % 3;
    }
}
