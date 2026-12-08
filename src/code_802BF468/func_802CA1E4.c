#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V3_CA6E0;
typedef struct { u8 pad[0x1C]; f32 unk1C; } S_80075568_CA6E0;
typedef struct { u8 pad[0x78]; s32 unk78; } S_8006A510_CA6E0;
extern S_80075568_CA6E0 D_80075568;
extern S_8006A510_CA6E0 D_8006A510;
extern f32 D_8002D390[3][3];
extern s32 D_8006A5B4;
void func_80239A3C(f32);
f32 func_802401D0(V3_CA6E0 *, V3_CA6E0 *, f32);

static inline void xform_CA6E0(V3_CA6E0 *out, V3_CA6E0 *in) {
    out->x = D_8002D390[0][0] * in->x + D_8002D390[0][1] * in->y + D_8002D390[0][2] * in->z;
    out->y = D_8002D390[1][0] * in->x + D_8002D390[1][1] * in->y + D_8002D390[1][2] * in->z;
    out->z = D_8002D390[2][0] * in->x + D_8002D390[2][1] * in->y + D_8002D390[2][2] * in->z;
}

f32 func_802CA1E4(V3_CA6E0 *arg0) {
    V3_CA6E0 pos;
    V3_CA6E0 low;
    V3_CA6E0 off;
    f32 y;
    f32 h;
    f32 result;

    func_80239A3C(D_80075568.unk1C);
    y = *(f32 *)0x2185FC;
    off.y = y;
    off.x = *(f32 *)0x2185F8;
    off.z = *(f32 *)0x218600;
    xform_CA6E0(&pos, &off);
    pos.x += arg0->x;
    pos.y += arg0->y;
    pos.z += arg0->z;
    h = *(f32 *)0x218604;
    low.x = pos.x;
    low.y = pos.y - h;
    low.z = pos.z;
    D_8006A5B4 = 3;
    func_802401D0(&pos, &low, 5.0f);
    if (D_8006A510.unk78 == 0) {
        func_80239A3C(D_80075568.unk1C);
        off.x = *(f32 *)0x218608;
        off.y = y;
        off.z = *(f32 *)0x21860C;
        xform_CA6E0(&pos, &off);
        pos.x += arg0->x;
        pos.y += arg0->y;
        pos.z += arg0->z;
        low.x = pos.x;
        low.y = pos.y - h;
        low.z = pos.z;
        result = func_802401D0(&pos, &low, 15.0f);
        if (D_8006A510.unk78 == 0) {
            return result;
        }
    }
    return *(f32 *)0x218610;
}

