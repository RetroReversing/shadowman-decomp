#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { float x, y, z; } Vec3f;
typedef struct { float w; Vec3f v; } Ent;
typedef struct { char pad[0x2FC]; Vec3f a; char pad1[0x314-0x308]; Vec3f c; char pad2[0x388-0x320]; unsigned char flag; } G;
extern G D_8007BF58;
extern Vec3f D_8007C868;

Ent *func_802D4DAC(Ent *arg0) {
    Ent *p = arg0;
    D_8007BF58.a.x = arg0->v.x;
    D_8007BF58.a.y = arg0->v.y;
    D_8007BF58.a.z = arg0->v.z;
    if (D_8007BF58.flag != 0) {
        D_8007BF58.c.x = arg0->v.x;
        D_8007BF58.c.y = arg0->v.y;
        D_8007BF58.c.z = arg0->v.z;
    }
    D_8007C868.x = p->v.x;
    D_8007C868.y = p->v.y;
    D_8007C868.z = p->v.z;
    return p + 1;
}

