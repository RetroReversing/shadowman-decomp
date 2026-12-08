#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec_80250150;
typedef struct { Vec_80250150 pos; f32 unkC; f32 unk10; s32 unk14; } Emit_80250150;
typedef struct { u8 pad0[0x18]; Vec_80250150 rot; Vec_80250150 pos; } Obj_80250150;
typedef struct { u8 pad0[8]; Obj_80250150 *obj; u8 padC[0xA]; s16 state; } Task_80250150;
typedef struct { u8 pad0[0xC]; Vec_80250150 unkC; Vec_80250150 rot; Vec_80250150 pos; } Cam_80250150;
extern Emit_80250150 D_8002DC8C;
extern Emit_80250150 D_8002DCA4;
extern u8 D_8004AEA0[];
extern u8 D_8002D390[];
extern s32 D_80072C44;
extern Vec_80250150 D_80073370;
extern Vec_80250150 D_80073380;
extern Cam_80250150 D_80075568;
s32 func_80109918(u8 *, s32, s32);
s32 func_80230EC0(void *, s32);
void func_80263D48(Emit_80250150 *);
void func_80236A18(Emit_80250150 *, Emit_80250150 *, Vec_80250150 *);
void func_80239A3C(f32);
void func_8023A0DC(f32, f32, f32, Vec_80250150 *, void *);

void func_80250150(Task_80250150 *task) {
    Obj_80250150 *obj = task->obj;

    if (task->state == 0) {
        s32 handle = func_80230EC0(D_8004AEA0, 0x135);
        D_8002DC8C.unk14 = handle;
        D_8002DCA4.unk14 = handle;
        task->state++;
        D_80072C44 = func_80109918((u8 *)&obj->pos, 0x7F, 0x145);
    } else {
        Vec_80250150 offset;
        f32 height;
        f32 k;

        func_80263D48(&D_8002DC8C);
        func_80263D48(&D_8002DCA4);
        obj->pos.x = D_8002DC8C.pos.x;
        height = *(f32 *)0x2031B0;
        obj->pos.y = D_8002DC8C.pos.y - *(f32 *)0x2031AC + height;
        obj->pos.z = D_8002DC8C.pos.z;
        func_80236A18(&D_8002DC8C, &D_8002DCA4, &obj->rot);
        D_80075568.rot.x = obj->rot.x;
        D_80075568.rot.y = obj->rot.y;
        D_80075568.rot.z = obj->rot.z;
        func_80239A3C(obj->rot.y);
        func_8023A0DC(0.0f, *(f32 *)0x2031B4, 170.0f, &offset, D_8002D390);
        D_80075568.pos.x = D_8002DC8C.pos.x + offset.x;
        D_80075568.pos.y = D_8002DC8C.pos.y + offset.y + height;
        D_80075568.pos.z = D_8002DC8C.pos.z + offset.z;
        k = *(f32 *)0x2031B8;
        func_8023A0DC(0.0f, k, k, &offset, D_8002D390);
        D_80073370.x = D_8002DC8C.pos.x + offset.x;
        D_80073370.y = D_8002DC8C.pos.y + offset.y + height;
        D_80073370.z = D_8002DC8C.pos.z + offset.z;
        obj->rot.y += *(f32 *)0x2031BC;
        D_80073380.x = obj->rot.x;
        D_80073380.y = obj->rot.y;
        D_80073380.z = obj->rot.z;
        D_80075568.unkC.x = 0.0f;
        D_80075568.unkC.y = 0.0f;
        D_80075568.unkC.z = 0.0f;
    }
}

