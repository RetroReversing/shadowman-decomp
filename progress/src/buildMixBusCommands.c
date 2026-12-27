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

/* Writes the audio command list that clears this bus's two output buffers, runs each source into them, and mixes the results. */
MBAcmd *buildMixBusCommands(void *busFilter, s16 *outBuf, s32 outSamples, s32 sampleOffset, MBAcmd *cmdList) {
    MBAcmd *cmd = cmdList;
    MBBus *bus = (MBBus *)busFilter;
    MBFilter **sourceList = bus->sources;
    s32 i;

    MBCLEAR(cmd++, 1088, outSamples << 1);
    MBCLEAR(cmd++, 1408, outSamples << 1);

    for (i = 0; i < bus->sourceCount; i++) {
        cmd = (sourceList[i]->handler)(sourceList[i], outBuf, outSamples, sampleOffset, cmd);
        MBINTER(cmd++, outSamples << 1);
        MBMIX(cmd++, 0x7fff, 1728, 1088);
        MBMIX(cmd++, 0x7fff, 2048, 1408);
    }
    return cmd;
}
