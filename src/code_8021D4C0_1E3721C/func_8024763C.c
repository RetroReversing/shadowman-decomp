#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_8024763C;
typedef struct { u8 pad_0[0x24]; Vec3_8024763C pos; } Obj_80075568;
typedef struct { s32 active; u8 pad_4[0x24]; Vec3_8024763C vel; } Shot_8024763C;
extern void func_802BAAF8(f32 *, f32 *, f32);
extern s32 D_8002DC4C;
extern s32 D_8006A588;
extern u16 D_8003A4F4[];
extern u8 D_80075568[];

void func_8024763C(void *arg0) {
    void *owner = *(void **)((u8 *)arg0 + 8);
    void *child = *(void **)((u8 *)owner + 0x68);

    if (child != 0 && (**(s32 **)((u8 *)child + 0x10) & 4)) {
        Shot_8024763C *shot = *(Shot_8024763C **)((u8 *)owner + 0x6C);

        if (shot->active != 0) {
            Obj_80075568 *obj;
            Vec3_8024763C end;
            Vec3_8024763C start;

            if (D_8002DC4C == 0) {
                D_8002DC4C = 1;
            }
            obj = (Obj_80075568 *)D_80075568;
            start.x = obj->pos.x;
            start.y = obj->pos.y - *(f32 *)0x202C70;
            start.z = obj->pos.z;
            end.x = obj->pos.x + shot->vel.x * D_8002DC4C;
            end.y = obj->pos.y + shot->vel.y * D_8002DC4C - *(f32 *)0x202C70;
            end.z = obj->pos.z + shot->vel.z * D_8002DC4C;
            func_802BAAF8(&start.x, &end.x, 10.0f);
            if (D_8006A588 == 0) {
                obj->pos.x += shot->vel.x * D_8002DC4C;
                obj->pos.y += shot->vel.y * D_8002DC4C;
                obj->pos.z += shot->vel.z * D_8002DC4C;
            }
            {
                s32 mask = ~0x40;
                D_8002DC4C = 0;
                D_8003A4F4[0x378 / 2] &= mask;
                D_8003A4F4[0x7A0 / 2] &= mask;
            }
        }
    }
}

