#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; u16 key; u16 cnt; u32 pad[2]; u8 *list; } Node;
extern Node D_8004CA1C;
extern char D_8004BD48[];
extern s32 func_801077E0();
extern s32 func_80116EB0();

void func_80107018(s32 *arg0) {
    Node *n;
    Node *prev;
    u8 *p;
    s32 i;
    char *a;
    u32 key = (u32)arg0[1] >> 12;

    n = &D_8004CA1C;
    prev = 0;
    while (n != 0) {
        if (n->key == key) break;
        prev = n;
        n = n->next;
    }
    prev->next = n->next;
    p = n->list;
    i = 0;
    if (n->cnt != 0) {
        do {
            if (*p != 0xFF) {
                func_801077E0(*p * 16 + D_8004BD48);
                a = (char *)(*p * 16 + (D_8004BD48 - 0x928));
                *(u16 *)(a + 0x930) = 0xFFFF;
            }
            p++;
            i++;
        } while (i < n->cnt);
    }
    func_80116EB0(arg0[2], n, 1);
}

