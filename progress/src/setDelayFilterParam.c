typedef struct { s16 fc; s16 fgain; } LowPass;
typedef struct { u32 input; u32 output; s16 ffcoef; s16 fbcoef; s16 gain; f32 rsinc; f32 rsval; s32 rsdelta; f32 rsgain; LowPass *lp; void *rs; } Delay;
typedef struct { u8 pad[0x20]; Delay *delay; } Fx;
typedef struct { u8 pad[0x44]; s32 outputRate; } Synth;
extern Synth *audioSynthConfig;
void updateLowPassCoefs(LowPass *);

/* Sets one delay-line parameter of a filter (paramId 2 and up: field = (paramId - 2) % 8 and line = (paramId - 2) / 8), converting to the units the delay line uses; always returns 0. */ s32 setDelayFilterParam(void *fx, s32 paramId, void *valuePtr) {
    Fx *f = (Fx *) fx;
    s32 field = (paramId - 2) % 8;
    s32 line = (paramId - 2) / 8;
    s32 value = *(s32 *) valuePtr;

    switch (field) {
    case 0:
        f->delay[line].input = value & 0xFFFFFFF8;
        break;
    case 1:
        f->delay[line].output = value & 0xFFFFFFF8;
        break;
    case 3:
        f->delay[line].ffcoef = (s16) value;
        break;
    case 2:
        f->delay[line].fbcoef = (s16) value;
        break;
    case 4:
        f->delay[line].gain = (s16) value;
        break;
    case 5:
        f->delay[line].rsinc = ((((f32) value) / 1000) * 2.0f) / audioSynthConfig->outputRate;
        break;
    case 6:
        f->delay[line].rsgain = (((f32) value) / 173123.404906676f) * (f->delay[line].output - f->delay[line].input);
        break;
    case 7:
        if (f->delay[line].lp) {
            f->delay[line].lp->fc = (s16) value;
            updateLowPassCoefs(f->delay[line].lp);
        }
        break;
    }
    return 0;
}
