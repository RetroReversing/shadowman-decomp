typedef struct { u32 w0; u32 w1; } MBWords;
typedef union { MBWords words; long long int align; } MBAcmd;
struct MBFilter;
typedef MBAcmd *(*MBHandler)(void *, s16 *, s32, s32, MBAcmd *);
typedef struct MBFilter { struct MBFilter *source; MBHandler handler; void *setParam; s16 inp; s16 outp; s32 type; } MBFilter;
typedef struct { MBFilter filter; s32 sourceCount; s32 maxSources; MBFilter **sources; } MBBus;

#define MBSH(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MBCLEAR(pkt, d, c) { MBAcmd *_a = (MBAcmd *)pkt; _a->words.w0 = MBSH(2, 24, 8) | MBSH(d, 0, 24); _a->words.w1 = (u32)(c); }
#define MBINTER(pkt, c) { MBAcmd *_a = (MBAcmd *)pkt; _a->words.w0 = (MBSH(8, 24, 8) | MBSH(0, 16, 8) | MBSH(0, 0, 16)); _a->words.w1 = MBSH(0, 16, 16) | MBSH(c, 0, 16); }
#define MBMIX(pkt, g, i, o) { MBAcmd *_a = (MBAcmd *)pkt; _a->words.w0 = (MBSH(12, 24, 8) | MBSH(0, 16, 8) | MBSH(g, 0, 16)); _a->words.w1 = MBSH(i, 16, 16) | MBSH(o, 0, 16); }

MBAcmd *pad_80112140(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, MBAcmd *p) {
    MBAcmd *ptr = p;
    MBBus *m = (MBBus *)filter;
    MBFilter **sources = m->sources;
    s32 i;

    MBCLEAR(ptr++, 1088, outCount << 1);
    MBCLEAR(ptr++, 1408, outCount << 1);

    for (i = 0; i < m->sourceCount; i++) {
        ptr = (sources[i]->handler)(sources[i], outp, outCount, sampleOffset, ptr);
        MBINTER(ptr++, outCount << 1);
        MBMIX(ptr++, 0x7fff, 1728, 1088);
        MBMIX(ptr++, 0x7fff, 2048, 1408);
    }
    return ptr;
}
