#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } GfxF1FC;
typedef struct EntF1FC {
    u8 type;
    u8 pad1[3];
    u32 vtx;
    u32 dl;
    u32 mtx;
    u8 num;
    u8 flags;
    u8 pad12[2];
    struct EntF1FC *next;
} EntF1FC;
typedef struct { u16 a; u16 idx; } ArgF1FC;
extern EntF1FC D_80056A00[];
extern u32 D_80058E60;

#define GCMD(pkt, a, b) { GfxF1FC *_g = (GfxF1FC *)(pkt); _g->w0 = (a); _g->w1 = (b); }
#define SHL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define TRIW(a, b, c) (SHL((a) * 2, 16, 8) | SHL((b) * 2, 8, 8) | SHL((c) * 2, 0, 8))
#define VTX(pkt, v, n, v0) GCMD(pkt, SHL(0x01, 24, 8) | SHL((n), 12, 8) | SHL((v0) + (n), 1, 7), v)
#define TRI2(pkt, a, b, c, d, e, f) GCMD(pkt, SHL(0x06, 24, 8) | TRIW(a, b, c), TRIW(d, e, f))
#define TRI1(pkt, a, b, c) GCMD(pkt, SHL(0x05, 24, 8) | TRIW(a, b, c), 0)

GfxF1FC *func_8021F1FC(GfxF1FC *gdl, ArgF1FC *arg1) {
    EntF1FC *e;
    s32 i;

    for (e = &D_80056A00[arg1->idx]; e != 0; e = e->next) {
        if (e->type == 1) {
            if (e->dl != 0) {
                if (D_80058E60 != e->mtx) {
                    if (D_80058E60 != 0) {
                        GCMD(gdl++, 0xD8380002, 0x40);
                    }
                    GCMD(gdl++, (e->flags & 1) ? 0xDA380002 : 0xDA380000, e->mtx);
                    D_80058E60 = e->mtx;
                }
                GCMD(gdl++, 0xDE000000, e->dl);
            } else {
                if (e->mtx != 0) {
                    if (D_80058E60 != e->mtx) {
                        if (D_80058E60 != 0) {
                            GCMD(gdl++, 0xD8380002, 0x40);
                        }
                        GCMD(gdl++, (e->flags & 1) ? 0xDA380002 : 0xDA380000, e->mtx);
                        D_80058E60 = e->mtx;
                    }
                } else if (D_80058E60 != 0) {
                    GCMD(gdl++, 0xD8380002, 0x40);
                    D_80058E60 = 0;
                }
                VTX(gdl++, e->vtx, e->num, 0);
                for (i = 0; i <= e->num - 4; i += 2) {
                    TRI2(gdl++, 0, i + 1, i + 2, 0, i + 2, i + 3);
                }
                if (e->num & 1) {
                    TRI1(gdl++, 0, i + 1, i + 2);
                }
            }
        }
    }
    return gdl;
}

