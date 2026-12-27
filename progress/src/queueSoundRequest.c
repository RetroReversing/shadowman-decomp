typedef struct {
    s32 type;
    s32 unk4;
    s8 slot;
    s8 volume;
    s8 pan;
    s8 padB;
    s16 soundId;
    s16 rate;
    f32 flags;
} SoundRequestMsg;

SoundRequestMsg *allocSoundRequest(void);
void osSendMesg(void *, void *, s32);
extern s32 soundRequestQueue;

/* Allocates a sound request message and sends it to the sound thread's queue.
 * Silently drops the request when no message is free. */
void queueSoundRequest(s8 slot, s16 soundId, s8 volume, s8 pan, s16 rate, f32 flags) {
    SoundRequestMsg *msg;

    msg = allocSoundRequest();
    if (msg != 0) {
        msg->type = 6;
        msg->unk4 = 6;
        msg->slot = slot;
        msg->volume = volume;
        msg->pan = pan;
        msg->rate = rate;
        msg->flags = flags;
        msg->soundId = soundId;
        osSendMesg(&soundRequestQueue, msg, 1);
    }
}
