typedef struct { u32 w0; u32 w1; } Awords;
typedef union { Awords words; long long int force_union_align; } Acmd;
typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
} ALFilter;
typedef struct {
    ALFilter *source;
    u8 pad04[0x10];
    void *state;
    s16 pan;
    s16 volume;
    s16 cvolL;
    s16 cvolR;
    s16 dryamt;
    s16 wetamt;
    u16 lratl;
    s16 lratm;
    s16 ltgt;
    u16 rratl;
    s16 rratm;
    s16 rtgt;
    s32 delta;
    s32 segEnd;
    s32 first;
    u8 pad3C[0xC];
    s32 motion;
} ALEnvMixer;
extern s16 panGainTable[];
extern char D_1021E0[];
extern char D_1021E4[];
void romAssertHook(char *, char *, s32);
u32 osVirtualToPhysical(void *);
s16 computeFadeStepGain(f64, f64, s32, u16 *);

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); _a->words.w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }
#define aSetVolume(pkt, f, v, t, r) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = (_SHIFTL(9, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(v, 0, 16)); _a->words.w1 = _SHIFTL(t, 16, 16) | _SHIFTL(r, 0, 16); }
#define aEnvMixer(pkt, f, s) { Acmd *_a = (Acmd *)pkt; _a->words.w0 = _SHIFTL(3, 24, 8) | _SHIFTL(f, 16, 8); _a->words.w1 = (u32)(s); }

/* Runs the envelope mixer's source filter, then emits audio commands that mix its output into the buffers with the current pan/volume ramps. */ Acmd *processEnvMixer(ALEnvMixer *envMixer, s16 *inBuf, s16 *outBuf, s32 outCount, s32 sampleOffset, Acmd *cmdList) {
    Acmd *cmd = cmdList;
    ALEnvMixer *mixer = envMixer;
    ALFilter *source = mixer->source;

    if (mixer->motion != 1 || !outCount) {
        return cmd;
    }
    if (source == NULL) {
        romAssertHook(D_1021E0, D_1021E4, 0x16E);
    }
    cmd = (*source->handler)(source, inBuf, outCount, sampleOffset, cmdList);

    aSetBuffer(cmd++, 0, *inBuf, *outBuf + 0x440, outCount << 1);
    aSetBuffer(cmd++, 8, *outBuf + 0x580, *outBuf + 0x6C0, *outBuf + 0x800);

    if (mixer->first) {
        mixer->first = 0;
        mixer->ltgt = (mixer->volume * panGainTable[mixer->pan]) >> 15;
        mixer->lratm = computeFadeStepGain((f64)mixer->cvolL, (f64)mixer->ltgt, mixer->segEnd, &mixer->lratl);
        mixer->rtgt = (mixer->volume * panGainTable[127 - mixer->pan]) >> 15;
        mixer->rratm = computeFadeStepGain((f64)mixer->cvolR, (f64)mixer->rtgt, mixer->segEnd, &mixer->rratl);
        aSetVolume(cmd++, 6, mixer->cvolL, 0, 0);
        aSetVolume(cmd++, 4, mixer->cvolR, 0, 0);
        aSetVolume(cmd++, 2, mixer->ltgt, mixer->lratm, mixer->lratl);
        aSetVolume(cmd++, 0, mixer->rtgt, mixer->rratm, mixer->rratl);
        aSetVolume(cmd++, 8, mixer->dryamt, 0, mixer->wetamt);
        aEnvMixer(cmd++, 9, osVirtualToPhysical(mixer->state));
    } else {
        aEnvMixer(cmd++, 8, osVirtualToPhysical(mixer->state));
    }
    *inBuf += outCount << 1;
    mixer->delta += outCount;
    return cmd;
}
