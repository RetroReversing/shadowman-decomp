typedef struct {
    s32 active;
    s16 id;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    s16 unkA;
} SndSlot;

typedef struct {
    u8 player[0x5C];
    SndSlot slots[16];
} SndState;

typedef struct {
    u8 pad[8];
    void *unk8;
} SndGlob;

extern SndState D_8004DAEC;
extern SndGlob gMusicState;
extern volatile s8 soundFreeSlots;
extern f32 D_8004DF10;
extern u8 soundRequestQueue[];
void musicPlayerUpdate(void);
void setCurrentSndVoice(void *, s16);
s32 sndVoiceBusy(void *);
void releaseSndVoice(void *, s16);
void alSndpSetVol(void *, s16);
void alSndpPlay(void *);
void alSndpStop(void *);
s32 osRecvMesg(void *, void *, s32);
void sndMarkSlotsStopping(void *);
void copyMusicRequest(void *);
void stopSoundSlotByKey(void *, void *);
s32 findOrStartSoundSlot(void *, void *, s32);
s32 sndStartVoiceInSlot(void *, void *, s32, s8);

/* Per-frame sound driver update: advances the music player, updates each of the 16 voice
 * slots (waiting for playback to end, fading, or releasing), then handles queued sound
 * messages, starting new voices in free slots. */
void updateSoundSlots(void) {
    s32 *msg;
    s32 freeIndex;
    s32 i;
    s32 state;
    SndSlot *slot;
    void *snd;

    snd = &D_8004DAEC;
    musicPlayerUpdate();
    freeIndex = -1;
    slot = D_8004DAEC.slots;
    for (i = 0; i < 16; i++, slot++) {
        switch (slot->active) {
        case 2:
            setCurrentSndVoice(snd, slot->id);
            if (sndVoiceBusy(snd) == 0) {
                releaseSndVoice(snd, slot->id);
                slot->active = 0;
                soundFreeSlots++;
            }
            break;
        case 6:
            slot->active = 1;
            setCurrentSndVoice(snd, slot->id);
            alSndpSetVol(snd, (s16)(slot->unkA * D_8004DF10));
            /* fallthrough */
        case 1:
            setCurrentSndVoice(snd, slot->id);
            if (sndVoiceBusy(snd) == 0) {
                if (slot->unk7 != 0) {
                    alSndpPlay(snd);
                } else {
                    releaseSndVoice(snd, slot->id);
                    slot->active = 0;
                    soundFreeSlots++;
                }
            }
            break;
        case 4:
            setCurrentSndVoice(snd, slot->id);
            state = sndVoiceBusy(snd);
            if (state == 0) {
                releaseSndVoice(snd, slot->id);
                slot->active = 0;
                soundFreeSlots++;
            } else {
                if (state != 2) {
                    alSndpStop(snd);
                }
                slot->active = 2;
            }
            break;
        case 0:
            if (freeIndex == -1) {
                freeIndex = i;
            }
            break;
        }
    }
    while (osRecvMesg(soundRequestQueue, &msg, 0) != -1) {
        switch (*msg) {
        case 0:
            sndMarkSlotsStopping(snd);
            break;
        case 3:
            gMusicState.unk8 = msg;
            break;
        case 4:
            copyMusicRequest(msg);
            break;
        case 5:
            stopSoundSlotByKey(snd, msg);
            break;
        case 6:
            freeIndex = findOrStartSoundSlot(snd, msg, freeIndex);
            break;
        case 2:
            freeIndex = sndStartVoiceInSlot(snd, msg, freeIndex, 1);
            break;
        case 1:
            freeIndex = sndStartVoiceInSlot(snd, msg, freeIndex, 0);
            break;
        }
    }
}
