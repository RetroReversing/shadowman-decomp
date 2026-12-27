void *allocFreeParam();
s32 timeToSampleCount(void *, s32);

typedef struct Filter { char pad[8]; void (*setParam)(void *, s32, void *); } Filter;
typedef struct PVoice { char pad0[0xC]; Filter *channelKnob; char pad[0xC8]; s32 offset; } PVoice;
typedef struct Voice { char pad[8]; PVoice *pvoice; } Voice;
typedef struct Param { struct Param *next; s32 delta; s16 type; s32 data; s32 moredata; } Param;
typedef struct Synth { char pad[0x1C]; s32 paramSamples; } Synth;

/* Queues a volume change for a voice's channel filter, timed to the voice's start offset. */
void queueVoiceVolumeParam(Synth *synth, Voice *voice, s16 volume, s32 time)
{
    Param *param;
    Filter *filter;
    s32 voiceOffset;

    if (voice->pvoice) {
        param = allocFreeParam();
        if (param != 0) {
            s32 nowSamples = synth->paramSamples;
            voiceOffset = voice->pvoice->offset;
            param->type = 0xB;
            param->data = volume;
            param->delta = nowSamples + voiceOffset;
            param->moredata = timeToSampleCount(synth, time);
            param->next = 0;
            filter = voice->pvoice->channelKnob;
            (*filter->setParam)(filter, 3, param);
        }
    }
}
