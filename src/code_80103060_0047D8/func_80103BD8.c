#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Block {
    struct Block *next;
    struct Block *prev;
    u32 addr;
    u32 tag : 8;
    u32 size : 24;
} Block;
extern Block *D_8004AD78;
void func_80103FA8(Block *);
s32 func_80104130(void);
Block **func_80104154(s32);

void func_80103BD8(void) {
    Block *node;
    Block *next;
    Block *a;
    Block *b;
    Block **list;
    s16 count;
    s16 i;
    s16 j;
    u8 swapped;

    if (D_8004AD78 != NULL) {
        for (a = D_8004AD78; a != NULL; a = b) {
            b = a->next;
            if (a->size == 0) {
                func_80103FA8(a);
            }
        }
        list = func_80104154((s16)func_80104130() * 4);
        if (list != NULL) {
            count = 0;
            for (a = D_8004AD78; a != NULL; a = a->next) {
                list[count++] = a;
            }
            do {
                swapped = 0;
                for (i = 0; i < count - 1; i++) {
                    node = list[i];
                    a = list[i + 1];
                    if (node->addr > a->addr) {
                        swapped = 1;
                        list[i] = a;
                        list[i + 1] = node;
                    }
                }
            } while (swapped);
            for (i = 0; i < count - 1;) {
                a = list[i];
                b = list[i + 1];
                if (a->addr + a->size == b->addr) {
                    a->size += b->size;
                    func_80103FA8(b);
                    for (j = i + 1; j < count - 1; j++) {
                        list[j] = list[j + 1];
                    }
                    i = 0;
                    count--;
                } else {
                    i++;
                }
            }
        }
    }
}

