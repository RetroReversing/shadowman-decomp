#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct N { struct N *next; } N;
void func_8025BF58(void *);
extern s32 D_80052770[];
extern N *D_80074BA4;
extern N *D_80074BA8;

void func_8025D4C4(void) {
    N *node;
    N *cur;
    N *first;

    if (D_80052770[1] != 0) {
        node = D_80074BA4;
        if ((cur = node->next) != 0) {
            for (node = cur; node->next != 0; node = first) {
                cur = node;
                first = cur->next;
                func_8025BF58(cur);
            }
        }
        node = D_80074BA4;
        D_80074BA4 = D_80074BA8;
        D_80074BA8 = node;
    }
}

