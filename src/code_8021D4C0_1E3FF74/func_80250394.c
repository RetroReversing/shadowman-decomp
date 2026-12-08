#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec_80250394;
typedef struct { Vec_80250394 pos; f32 unkC; f32 unk10; s32 unk14; } Emit_80250394;
typedef struct { u8 pad0[0x18]; Vec_80250394 rot; Vec_80250394 pos; } Obj_80250394;
typedef struct { u8 pad0[8]; Obj_80250394 *obj; u8 padC[0xA]; s16 state; } Task_80250394;
typedef struct { f32 m[12]; } Mtx_80250394;
extern Emit_80250394 D_8002DC8C;
extern Emit_80250394 D_8002DCA4;
extern u8 D_8004AEA0[];
s32 func_80230EC0(void *, s32);
void func_80263D48(Emit_80250394 *);
void func_80236A18(Emit_80250394 *, Emit_80250394 *, Vec_80250394 *);
void func_80239AEC(Vec_80250394 *, Mtx_80250394 *);
void func_8029FB2C(Vec_80250394 *, f32, f32, s32, s32, s32);

static inline void Column_80250394(Vec_80250394 *out, Mtx_80250394 *mtx, f32 k) {
    out->x = mtx->m[2] * k;
    out->y = mtx->m[5] * k;
    out->z = mtx->m[8] * k;
}

void func_80250394(Task_80250394 *task) {
    Obj_80250394 *obj = task->obj;

    if (task->state == 0) {
        s32 handle = func_80230EC0(D_8004AEA0, 0xF0);
        D_8002DC8C.unk14 = handle;
        D_8002DCA4.unk14 = handle;
        D_8002DC8C.unkC = 0.0f;
        D_8002DCA4.unkC = *(f32 *)0x2031C0;
        D_8002DC8C.unk10 = *(f32 *)0x2031C4;
        D_8002DCA4.unk10 = *(f32 *)0x2031C4;
        task->state++;
    } else {
        Mtx_80250394 mtx;
        Vec_80250394 dir;
        Vec_80250394 offset;
        Vec_80250394 end;
        Vec_80250394 rot;
        f32 k;

        func_80263D48(&D_8002DC8C);
        func_80263D48(&D_8002DCA4);
        obj->pos.x = D_8002DC8C.pos.x;
        obj->pos.y = D_8002DC8C.pos.y - *(f32 *)0x2031C8;
        obj->pos.z = D_8002DC8C.pos.z;
        func_80236A18(&D_8002DC8C, &D_8002DCA4, &obj->rot);
        obj->rot.y -= *(f32 *)0x2031CC;
        rot = obj->rot;
        func_80239AEC(&rot, &mtx);
        k = *(f32 *)0x2031D0;
        dir.x = dir.y = 0.0f;
        dir.z = k;
        Column_80250394(&offset, &mtx, k);
        end.x = obj->pos.x + offset.x;
        end.y = obj->pos.y + offset.y;
        end.z = obj->pos.z + offset.z;
        func_8029FB2C(&end, 2.0f, 600.0f, 255, 255, 255);
    }
}

