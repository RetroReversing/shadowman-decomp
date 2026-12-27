typedef struct {
    s32 active;
    s16 id;
    u8 priority;
    s8 flags;
    u16 soundIndex;
    u16 volume;
} SndSlot;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 priority;
    u8 fxMix;
    u8 pan;
    u8 unkB;
    s16 soundIndex;
    s16 volume;
    s32 pitch;
} SndInfo;

extern SndSlot soundSlotTable[];
extern f32 D_8004DF10;
s16 allocSndVoice(void *, void *);
void setCurrentSndVoice(void *, s16);
void alSndpSetPitch(void *, s32);
void alSndpSetFXMix(void *, u8);
void alSndpSetPan(void *, u8);
void alSndpSetVol(void *, s16);
void alSndpPlay(void *);

/* Starts a sound on the voice slot at index, then returns the next free slot index or -1. */
s32 sndStartVoiceInSlot(void *sndp, SndInfo *info, s32 index, s8 flags) {
    SndSlot *slot;

    info->unk4 = 0;
    if (index == -1) {
        return -1;
    }
    slot = &soundSlotTable[index];
    slot->id = allocSndVoice(sndp, (*((void ***)soundSlotTable - 1))[info->soundIndex]);
    if (slot->id >= 0) {
        slot->active = 1;
        slot->flags = flags;
        slot->priority = info->priority;
        slot->soundIndex = info->soundIndex;
        slot->volume = info->volume;
        setCurrentSndVoice(sndp, slot->id);
        alSndpSetPitch(sndp, info->pitch);
        alSndpSetFXMix(sndp, info->fxMix);
        alSndpSetPan(sndp, info->pan);
        alSndpSetVol(sndp, (s16)(info->volume * D_8004DF10));
        alSndpPlay(sndp);
    }
    index++;
    slot++;
    while (index < 16 && slot->active != 0) {
        index++;
        slot++;
    }
    if (index >= 16) {
        index = -1;
    }
    return index;
}
