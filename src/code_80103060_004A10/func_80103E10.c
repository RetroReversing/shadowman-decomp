#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Node {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 state : 8;
    u32 size : 24;
    struct Node *next;
} Node;
extern Node *D_8004AD70;
extern Node *D_8004AD80;
s32 func_80103878(s32, s32, s32);
s8 *func_8011BA20(s8 *, s8, s32);

static inline Node *take(Node *n) {
    if (n->next != NULL) {
        D_8004AD80 = n->next;
    }
    n->unk0 = 0;
    n->unk4 = 0;
    n->unk8 = 0;
    n->size = 0;
    n->state = 1;
    return n;
}

Node *func_80103E10(void) {
    Node *n;
    Node *last;
    Node *blk;
    s16 i;

retry:
    if (D_8004AD80->state == 0) {
        n = D_8004AD80;
        return take(n);
    }
    for (last = n = D_8004AD70; n != NULL; n = n->next) {
        last = n;
        if (n->state == 0) {
            return take(n);
        }
    }
    for (n = D_8004AD70; n != NULL; n = n->next) {
        if (n->state == 2) {
            n->state = 0;
            blk = (Node *)func_80103878(2000, 4, 0);
            func_8011BA20((s8 *)blk, 0, 2000);
            for (i = 0; i < 100; i++) {
                if (i < 99) {
                    blk[i].next = &blk[i + 1];
                }
                blk[i].state = 0;
            }
            blk->state = 2;
            last->next = blk;
            goto retry;
        }
    }
    return NULL;
}

