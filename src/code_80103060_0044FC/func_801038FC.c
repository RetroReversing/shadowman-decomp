#include "decompdecomp_sync_2b4ba722e1cf89bcab66.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; u32 flags; u32 base; u32 flags_size; } Node;
typedef struct Pool { u32 pad0; Node *head; } Pool;
s32 func_80103A48(void);
void func_80103BD8(void);
Node *func_80103E10(void);
void func_8010400C(Node *, Node *);
extern Pool D_8004AD78;
extern s32 D_8004AD84, D_8004AD88;
s32 func_801038FC(u32 arg0, s32 arg1) {
 
 Node *cur, *first, *second;
 s32 temp;
 s32 temp2;
 temp = (arg1 + 3) & -4;
 arg1 = temp;
 if (!arg1) return 0;
 cur = *(Node **)&D_8004AD78;
 first = func_80103E10();
 second = func_80103E10();
 if (!cur) return 0;
 
 do {
   if (arg0 >= cur->base && cur->base + (cur->flags_size & 0xFFFFFF) >= (arg0 + arg1)) {
     first->base = arg0;
     temp2 = arg1 & 0xFFFFFF;
     first->flags_size = (first->flags_size & 0xFF000000) | temp2;
     second->base = (arg0 + arg1);
     second->flags_size = (second->flags_size & 0xFF000000) | ((cur->base + (cur->flags_size & 0xFFFFFF) - (arg0 + arg1)) & 0xFFFFFF);
     cur->flags_size = (cur->flags_size & 0xFF000000) | ((arg0 - cur->base) & 0xFFFFFF);
     do { if (D_8004AD78.head == 0) D_8004AD78.head = first;
     else func_8010400C(first, D_8004AD78.head); } while (0);
     if (D_8004AD78.head != 0) func_8010400C(second, *(Node **)&D_8004AD78);
     D_8004AD88 = 0;
     D_8004AD84 = 0;
     func_80103BD8();
     return first->base;
   }
   cur = cur->next;
 } while (cur);
 return 0;
}

