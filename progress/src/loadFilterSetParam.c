typedef struct { u32 start; u32 end; u32 count; s16 state[16]; } AdpcmLoop;
typedef struct { u32 start; u32 end; u32 count; } RawLoop;
typedef struct { s32 order; s32 npredictors; s16 book[1]; } AdpcmBook;
typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    union {
        struct { AdpcmLoop *loop; AdpcmBook *book; } adpcm;
        struct { RawLoop *loop; } raw;
    } info;
} WaveTable;
typedef struct {
    void *source;
    void *handler;
    u8 pad8[0x10];
    u8 *lstate;
    struct { u32 start; u32 end; u32 count; } loop;
    WaveTable *table;
    s32 bookSize;
    void *dma;
    void *dmaState;
    s32 sample;
    s32 lastsam;
    s32 first;
    s32 memin;
} LoadFilter;
void copyBytes(u8 *, u8 *, s32);
extern void D_00119480();
extern void D_001198C4();
extern void D_00119C48();

/* Audio sample load filter parameter handler: on paramID 5 binds a wave table and its loop and handler, and on paramID 4 resets the read state and loop count. */ void loadFilterSetParam(void *filter, s32 paramID, void *param)
{
    LoadFilter *loader = (LoadFilter *)filter;

    switch (paramID) {
    case 5:
        loader->table = (WaveTable *)param;
        loader->memin = (s32)loader->table->base;
        loader->sample = 0;
        switch (loader->table->type) {
        case 0:
            loader->handler = D_00119480;
            loader->bookSize = 2 * loader->table->info.adpcm.book->order * loader->table->info.adpcm.book->npredictors * 8;
            if (loader->table->info.adpcm.loop) {
                loader->loop.start = loader->table->info.adpcm.loop->start;
                loader->loop.end = loader->table->info.adpcm.loop->end;
                loader->loop.count = loader->table->info.adpcm.loop->count;
                copyBytes((u8 *)loader->table->info.adpcm.loop->state, loader->lstate, 32);
            } else {
                loader->loop.start = loader->loop.end = loader->loop.count = 0;
            }
            break;
        case 1:
            loader->handler = D_001198C4;
            if (loader->table->info.raw.loop) {
                loader->loop.start = loader->table->info.raw.loop->start;
                loader->loop.end = loader->table->info.raw.loop->end;
                loader->loop.count = loader->table->info.raw.loop->count;
            } else {
                loader->loop.start = loader->loop.end = loader->loop.count = 0;
            }
            break;
        case 2:
            loader->handler = D_00119C48;
            loader->loop.start = loader->loop.end = loader->loop.count = 0;
            break;
        }
        break;
    case 4:
        loader->lastsam = 0;
        loader->first = 1;
        loader->sample = 0;
        if (loader->table) {
            loader->memin = (s32)loader->table->base;
            if (loader->table->type == 0) {
                if (loader->table->info.adpcm.loop) {
                    loader->loop.count = loader->table->info.adpcm.loop->count;
                }
            } else if (loader->table->type == 1) {
                if (loader->table->info.raw.loop) {
                    loader->loop.count = loader->table->info.raw.loop->count;
                }
            }
        }
        break;
    }
}
