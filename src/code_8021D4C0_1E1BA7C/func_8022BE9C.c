#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80103480();
extern s32 *D_8005979C;
typedef struct { u8 pad[4]; u8 w; u8 h; u8 pad2[6]; s32 *data; } M;

void func_8022BE9C(M *m) {
    s32 *src = m->data;
    u32 row = 0;
    if (m->h) {
        s32 *dst = D_8005979C;
        do {
            u32 col = 0;
            for (; col < m->w; col++) {
                *(s32 *)((char *)(dst + row * m->w) + col * 4) = *(s32 *)((char *)(src + col * m->w) + m->w * 4 - (row + 1) * 4);
            }
            row++;
        } while (row < m->h);
    }
    func_80103480(m->data, D_8005979C, m->w * m->h * 4);
}

