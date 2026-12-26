typedef struct { s16 fc; s16 fgain; s16 pad[2]; s16 fccoef[16]; void *fstate; s32 first; } LowPass;
typedef struct { u8 pad[0x14]; void *state; u8 pad18[8]; f32 delta; s32 first; u8 pad28[12]; } Resampler;
typedef struct { u32 input; u32 output; s16 ffcoef; s16 fbcoef; s16 gain; f32 rsinc; f32 rsval; s32 rsdelta; f32 rsgain; LowPass *lp; Resampler *rs; } Delay;
typedef struct { void *source; void *handler; u8 pad8[0xC]; s16 *base; s16 *input; u32 length; Delay *delay; u8 section_count; void *paramHdl; } Fx;
typedef struct { u8 pad[0x18]; s32 outputRate; u8 fxType; s32 *params; } SynConfig;
extern u8 gFxInitData[];
extern u8 gFxDefaultHandler[];
extern u8 gFxDefaultParamHandle[];
extern s32 gFxPreset1[];
extern s32 gFxPreset2[];
extern s32 gFxPreset3[];
extern s32 gFxPreset4[];
extern s32 gFxPreset5[];
extern s32 gFxPresetDefault[];
void func_80112120(void *, void *, void *, s32);
void *poolAlloc(void *, s32, void *, s32, s32);

static __inline__ void initLowPassFilter(LowPass *filter) {
    s32 i, temp;
    s16 fc;
    f64 ffc, fcoef;

    temp = filter->fc * 16384;
    fc = temp >> 15;
    filter->fgain = 16384 - fc;
    filter->first = 1;
    for (i = 0; i < 8; i++) {
        filter->fccoef[i] = 0;
    }
    filter->fccoef[i++] = fc;
    fcoef = ffc = (f64) fc / 16384;
    for (; i < 16; i++) {
        fcoef *= ffc;
        filter->fccoef[i] = (s16) (fcoef * 16384);
    }
}

/* Sets up an effect instance from its preset parameter table: allocates the delay
   sections, optional resamplers and low-pass filters from the pool, and fills them in. */
void initFxPreset(Fx *fx, SynConfig *config, void *pool) {
    u16 sectionIdx, paramIdx, sampleIdx;
    s32 *preset = 0;
    Delay *section;

    func_80112120(fx, 0, gFxInitData, 5);
    fx->handler = gFxDefaultHandler;
    fx->paramHdl = gFxDefaultParamHandle;
    switch (config->fxType) {
    case 1: preset = gFxPreset1; break;
    case 2: preset = gFxPreset2; break;
    case 5: preset = gFxPreset5; break;
    case 3: preset = gFxPreset3; break;
    case 4: preset = gFxPreset4; break;
    case 6: preset = config->params; break;
    default: preset = gFxPresetDefault; break;
    }
    paramIdx = 0;
    fx->section_count = preset[paramIdx++];
    fx->length = preset[paramIdx++];
    fx->delay = poolAlloc(0, 0, pool, fx->section_count, sizeof(Delay));
    fx->base = poolAlloc(0, 0, pool, fx->length, sizeof(s16));
    fx->input = fx->base;
    for (sampleIdx = 0; sampleIdx < fx->length; sampleIdx++) {
        fx->base[sampleIdx] = 0;
    }
    for (sectionIdx = 0; sectionIdx < fx->section_count; sectionIdx++) {
        section = &fx->delay[sectionIdx];
        section->input = preset[paramIdx++];
        section->output = preset[paramIdx++];
        section->fbcoef = preset[paramIdx++];
        section->ffcoef = preset[paramIdx++];
        section->gain = preset[paramIdx++];
        if (preset[paramIdx]) {
            section->rsinc = ((((f32) preset[paramIdx++]) / 1000) * 2.0f) / config->outputRate;
            section->rsgain = (((f32) preset[paramIdx++]) / 173123.404906676f) * (section->output - section->input);
            section->rsval = 1.0;
            section->rsdelta = 0.0;
            section->rs = poolAlloc(0, 0, pool, 1, 0x34);
            section->rs->state = poolAlloc(0, 0, pool, 1, 0x20);
            section->rs->delta = 0.0;
            section->rs->first = 1;
        } else {
            section->rs = 0;
            paramIdx++;
            paramIdx++;
        }
        if (preset[paramIdx]) {
            section->lp = poolAlloc(0, 0, pool, 1, 0x30);
            section->lp->fstate = poolAlloc(0, 0, pool, 1, 8);
            section->lp->fc = preset[paramIdx++];
            initLowPassFilter(section->lp);
        } else {
            section->lp = 0;
            paramIdx++;
        }
    }
}
