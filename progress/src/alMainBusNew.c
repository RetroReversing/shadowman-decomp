/* identical to alMainBusNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct MBFilter {
    struct MBFilter *source;
    void *handler;
    void *setParam;
    s16 inp;
    s16 outp;
    s32 type;
} MBFilter;

typedef struct MBBus {
    MBFilter filter;
    s32 sourceCount;
    s32 maxSources;
    MBFilter **sources;
} MBBus;

void mixFilterInit(void *filter, void *handler, void *setParam, s32 type);
extern s32 D_00112140;
extern s32 D_00112280;

/* Creates a main mix bus with no sources yet, using the caller's source array. */
void alMainBusNew(MBBus *bus, MBFilter **sources, s32 maxSources) {
    mixFilterInit(bus, &D_00112140, &D_00112280, 7);
    bus->sourceCount = 0;
    bus->maxSources = maxSources;
    bus->sources = sources;
}
