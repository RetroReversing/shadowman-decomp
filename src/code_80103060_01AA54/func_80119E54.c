#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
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
void func_8010FBE0(u8 *, u8 *, s32);
extern void D_00119480();
extern void D_001198C4();
extern void D_00119C48();

void func_80119E54(void *filter, s32 paramID, void *param)
{
    LoadFilter *a = (LoadFilter *)filter;

    switch (paramID) {
    case 5:
        a->table = (WaveTable *)param;
        a->memin = (s32)a->table->base;
        a->sample = 0;
        switch (a->table->type) {
        case 0:
            a->handler = D_00119480;
            a->bookSize = 2 * a->table->info.adpcm.book->order * a->table->info.adpcm.book->npredictors * 8;
            if (a->table->info.adpcm.loop) {
                a->loop.start = a->table->info.adpcm.loop->start;
                a->loop.end = a->table->info.adpcm.loop->end;
                a->loop.count = a->table->info.adpcm.loop->count;
                func_8010FBE0((u8 *)a->table->info.adpcm.loop->state, a->lstate, 32);
            } else {
                a->loop.start = a->loop.end = a->loop.count = 0;
            }
            break;
        case 1:
            a->handler = D_001198C4;
            if (a->table->info.raw.loop) {
                a->loop.start = a->table->info.raw.loop->start;
                a->loop.end = a->table->info.raw.loop->end;
                a->loop.count = a->table->info.raw.loop->count;
            } else {
                a->loop.start = a->loop.end = a->loop.count = 0;
            }
            break;
        case 2:
            a->handler = D_00119C48;
            a->loop.start = a->loop.end = a->loop.count = 0;
            break;
        }
        break;
    case 4:
        a->lastsam = 0;
        a->first = 1;
        a->sample = 0;
        if (a->table) {
            a->memin = (s32)a->table->base;
            if (a->table->type == 0) {
                if (a->table->info.adpcm.loop) {
                    a->loop.count = a->table->info.adpcm.loop->count;
                }
            } else if (a->table->type == 1) {
                if (a->table->info.raw.loop) {
                    a->loop.count = a->table->info.raw.loop->count;
                }
            }
        }
        break;
    }
}

