#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_80105D98(void *);
s32 func_80115C90(s32);

typedef struct Node80105E18 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct Node80105E18 *next;
    s32 flags;
} Node80105E18;

typedef struct {
    Node80105E18 *cur;
    s32 unk4;
    s32 unk8;
    Node80105E18 *head;
} Queue80105E18;

extern Queue80105E18 D_8004AEB8;
extern Node80105E18 *D_8004AEC4;

void func_80105E18(void) {
    Node80105E18 *node;

    node = D_8004AEB8.cur;
    D_8004AEB8.cur = 0;
    if ((node->flags & 4) && func_80115C90(node->unk0) != 0) {
        node->flags = (node->flags & ~4) | 8;
        if (D_8004AEB8.head != 0) {
            node->next = D_8004AEB8.head;
        } else {
            node->next = 0;
        }
        D_8004AEC4 = node;
    } else {
        node->flags &= ~1;
        func_80105D98(node);
    }
}

