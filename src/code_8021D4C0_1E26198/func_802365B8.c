#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 *func_801043F8(s32, s32, s32);
extern s32 D_80061990;
extern s32 *D_80061994;
extern s32 D_800619B0;

typedef struct Node Node;
struct Node { Node *next; Node *prev; s32 pad8; s32 callback; s32 arg0; s16 arg1; u16 refs; };
s32 *func_802365B8(s32 arg0, s32 arg1, void (*arg2)(s32 *)) {
    s32 *temp_v0;
    Node *var_s0;
    s32 *var_v0;
    s32 var_v1;

    var_s0 = (Node *)D_80061994;
    var_v1 = 0;
    if (var_s0 != (Node *)&D_800619B0) {
        for (;;) {
            if (var_s0->callback == (s32)arg2 && var_s0->arg0 == arg0 && var_s0->arg1 == arg1) var_v1 = 1;
            else {
              var_s0 = var_s0->prev;
              if (var_s0 != (Node *)&D_800619B0) continue;
            }
            break;
        }
    }
    if (var_v1 == 0) {
        var_s0 = (Node *)&D_80061990;
    }
    if (var_v1 == 1) {
        var_s0->refs = var_s0->refs + 1;
        return (s32 *)var_s0;
    }
    do { temp_v0 = func_801043F8(0x18, 2, 0); } while (0);
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        ((Node *)temp_v0)->prev = var_s0->prev;
        ((Node *)temp_v0)->next = var_s0;
        var_s0->prev->next = (Node *)temp_v0;
        var_s0->prev = (Node *)temp_v0;
        ((Node *)temp_v0)->arg0 = arg0;
        ((Node *)temp_v0)->arg1 = arg1;
        ((Node *)temp_v0)->callback = (s32)arg2;
        ((Node *)temp_v0)->refs = 1;
        if (arg2 != NULL) {
            arg2(temp_v0);
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

