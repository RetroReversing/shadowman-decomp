typedef struct { u32 w0, w1; } Acmd;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))

#define aSetBuffer(pkt, f, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(8, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(i, 0, 16)); \
    _a->w1 = (_SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16)); }
#define aMix(pkt, f, g, i, o) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = (_SHIFTL(12, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(g, 0, 16)); \
    _a->w1 = (_SHIFTL(i, 16, 16) | _SHIFTL(o, 0, 16)); }
#define aClearBuffer(pkt, d, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(2, 24, 8) | _SHIFTL(d, 0, 24); \
    _a->w1 = (u32)(c); }
#define aDMEMMove(pkt, i, o, c) { Acmd *_a = (Acmd *)pkt; \
    _a->w0 = _SHIFTL(10, 24, 8) | _SHIFTL(i, 0, 24); \
    _a->w1 = _SHIFTL(o, 16, 16) | _SHIFTL(c, 0, 16); }

typedef struct ALFilter_s {
    struct ALFilter_s *source;
    Acmd *(*handler)(void *, s16 *, s32, s32, Acmd *);
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} ALFilter;

typedef struct {
    u32 input;
    u32 output;
    s16 ffcoef;
    s16 fbcoef;
    s16 gain;
    f32 rsinc;
    f32 rsval;
    s32 rsdelta;
    f32 rsgain;
    void *lp;
    void *rs;
} ALDelay;

typedef struct {
    ALFilter filter;
    s16 *base;
    s16 *input;
    u32 length;
    ALDelay *delay;
    u8 section_count;
} ALFx;

extern char D_00102360[];
extern char D_00102364[];
void romAssertHook(char *, char *, s32);
Acmd *saveReverbBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *loadReverbBuffer(ALFx *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);
Acmd *buildReverbDelayCmds(ALFx *r, ALDelay *d, s32 buff, s32 incount, Acmd *p);
Acmd *writeTextureDisplayList(void *lp, s32 buff, s32 count, Acmd *p);

/* Builds the RSP command list for one reverb pass: runs the source filter,
 * then each all-pass/comb section of the delay network, and finally moves
 * the mixed output into place. Advances the delay-line write pointer. */
Acmd *runReverbFilter(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p)
{
    Acmd *cmd = p;
    ALFx *fx = (ALFx *)filter;
    ALFilter *sourceFilter = fx->filter.source;
    s16 section, bufA, bufB, inBuf, outBuf, swap;
    s16 *inPtr, *outPtr, *prevOutPtr = 0;
    ALDelay *delay;

    if (!sourceFilter) {
        romAssertHook(D_00102360, D_00102364, 0x4B);
    }
    cmd = (*sourceFilter->handler)(sourceFilter, outp, outCount, sampleOffset, p);

    inBuf = 0x6C0;
    outBuf = 0x800;
    bufA = 0;
    bufB = 0x140;

    aSetBuffer(cmd++, 0, 0, 0, outCount << 1);
    aMix(cmd++, 0, 0xDA83, 0x6C0, inBuf);
    aMix(cmd++, 0, 0x5A82, 0x800, inBuf);
    cmd = saveReverbBuffer(fx, fx->input, inBuf, outCount, cmd);
    aClearBuffer(cmd++, outBuf, outCount << 1);

    for (section = 0; section < fx->section_count; section++) {
        delay = &fx->delay[section];
        inPtr = &fx->input[-delay->input];
        outPtr = &fx->input[-delay->output];

        if (inPtr == prevOutPtr) {
            swap = bufB;
            bufB = bufA;
            bufA = swap;
        } else {
            cmd = loadReverbBuffer(fx, inPtr, bufA, outCount, cmd);
        }
        cmd = buildReverbDelayCmds(fx, delay, bufB, outCount, cmd);

        if (delay->ffcoef) {
            aMix(cmd++, 0, (u16)delay->ffcoef, bufA, bufB);
            if (!delay->rs && !delay->lp) {
                cmd = saveReverbBuffer(fx, outPtr, bufB, outCount, cmd);
            }
        }
        if (delay->fbcoef) {
            aMix(cmd++, 0, (u16)delay->fbcoef, bufB, bufA);
            cmd = saveReverbBuffer(fx, inPtr, bufA, outCount, cmd);
        }
        if (delay->lp) {
            cmd = writeTextureDisplayList(delay->lp, bufB, outCount, cmd);
        }
        if (!delay->rs) {
            cmd = saveReverbBuffer(fx, outPtr, bufB, outCount, cmd);
        }
        if (delay->gain) {
            aMix(cmd++, 0, (u16)delay->gain, bufB, outBuf);
        }
        prevOutPtr = &fx->input[delay->output];
    }

    fx->input += outCount;
    if (fx->input > &fx->base[fx->length]) {
        fx->input -= fx->length;
    }

    aDMEMMove(cmd++, outBuf, 0x6C0, outCount << 1);
    return cmd;
}
