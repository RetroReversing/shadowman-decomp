#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    struct Node **prev;
    s32 id;
    u8 flags;
} Node;

typedef struct ListHead {
    s32 val;
    Node *head;
} ListHead;

extern ListHead D_8004AD78;
s32 func_8010400C(void *, s32);

s32 func_80103AFC(s32 id) {
    ListHead *h = &D_8004AD78;
    Node *n = h->head;

    while (n != NULL) {
        if (n->id == id) {
            if (!(n->flags & 4)) {
                if (n->prev != NULL) {
                    *n->prev = n->next;
                }
                if (n->next != NULL) {
                    n->next->prev = n->prev;
                }
                n->prev = NULL;
                n->next = NULL;
                func_8010400C(n, D_8004AD78.val);
                return 0;
            }
            return 0;
        }
        n = n->next;
    }
    return -1;
}

