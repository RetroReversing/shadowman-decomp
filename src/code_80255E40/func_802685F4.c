#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
struct O { char p[0x7E]; u16 f; char q[8]; s32 w; };
struct E { s32 id; struct O *obj; s32 c; };
struct L { char pad[0x1C]; struct E ent[5]; };
extern struct L D_80044EB0;
void func_80268668(void *);
void func_802685F4(void) {
    s32 i;
    struct O *o;
    for (i = 0; i < 5; i++) {
        if (D_80044EB0.ent[i].id == -1) break;
        o = D_80044EB0.ent[i].obj;
        if (o != 0 && o->w != 0 && (o->f & 0x100)) {
            func_80268668(o);
            break;
        }
    }
}

