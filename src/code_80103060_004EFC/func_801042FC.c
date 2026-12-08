#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
void func_801035A4(void); u8 *memcpy(u8 *,u8 *,s32);
typedef struct Node { struct Node *next; } Node;
typedef struct { u16 n0, n1, n2, pad; Node *a[16]; Node *b[16]; u8 *data; } S_4A510;
extern S_4A510 D_8004A510; extern u8 D_8004A5A0[]; extern Node D_8004AD78, D_8004AD7C;
void func_801042FC(void) {
    s16 i; Node *p;
    func_801035A4();
    memcpy(D_8004A5A0, D_8004A510.data, D_8004A510.n2 * 0x14);
    p = &D_8004AD78;
    for (i = 0; i < D_8004A510.n0; i++) { p->next = D_8004A510.a[i]; p = p->next; }
    p = &D_8004AD7C;
    for (i = 0; i < D_8004A510.n1; i++) { p->next = D_8004A510.b[i]; p = p->next; }
}

