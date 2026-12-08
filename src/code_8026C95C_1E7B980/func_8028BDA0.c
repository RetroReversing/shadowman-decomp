#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } VecBDA0;
typedef struct {
    u8 pad00[0x24];
    VecBDA0 pos;
    u8 pad30[4];
    f32 mtx[9];
} ObjBDA0;
typedef struct {
    u8 pad00[0x40];
    u8 type;
    u8 pad41[7];
    s32 flags;
    u8 pad4C[0x44];
    u16 unk90;
} StateBDA0;
typedef struct {
    u8 pad00[0x38];
    f32 height;
    u8 radius;
    u8 pad3D[0x2F];
} InfoBDA0;
void func_8023A0DC(f32, f32, f32, VecBDA0 *, f32 *);
s32 func_80240418(VecBDA0 *, VecBDA0 *, f32, s32);
extern InfoBDA0 D_212078[];
extern s32 D_800311F0;
extern ObjBDA0 *D_8006A4FC;
extern s32 D_8006A588;
extern StateBDA0 *D_8007AFF8;
extern VecBDA0 D_8007B220;

void func_8028BDA0(void) {
    VecBDA0 start;
    VecBDA0 end;
    f32 radius;

    if (D_8007AFF8->unk90 != 0) {
        start.x = D_8006A4FC->pos.x;
        start.z = D_8006A4FC->pos.z;
        start.y = D_8006A4FC->pos.y + D_212078[D_8007AFF8->type].height;
        radius = D_212078[D_8007AFF8->type].radius;
        func_8023A0DC(0.0f, 0.0f, radius, &end, D_8006A4FC->mtx);
        end.x += start.x;
        end.y += start.y;
        end.z += start.z;
        D_800311F0 = 1;
        func_80240418(&start, &end, radius, 3);
        D_800311F0 = 0;
        if (D_8006A588 == 1 || (D_8007AFF8->flags & 8)) {
            D_8006A4FC->pos = D_8007B220;
        }
    }
}

