#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V2844;
typedef struct { s32 f0; f32 f4, f8, fC; s32 f10, f14, f18, f1C, f20; s16 f24; } O2844;
typedef struct { V2844 pos; s32 fC; s32 f10; s32 f14; s32 f18; } M2844;
M2844 *func_801043F8(s32, s32, s32);
void func_80239398(s32, void *, s32, void *, s32);
void func_80242ED8(void);
s32 func_8026D7D0(void *);
s32 func_8029EB04(void *, f32);
void func_802D0B28(s32, s32, s32);
extern u8 D_20DD14[];
extern u8 D_253024[];
extern s32 D_8002D490;
extern s32 D_8002D4A4;
extern s32 D_8005EA14;

s32 func_80262844(O2844 *obj, s32 msg) {
    V2844 pos;
    V2844 dir;
    s32 found;
    void *cb;
    s32 res;
    M2844 *ev;

    func_802D0B28(D_8005EA14, obj->f24, 1);
    found = 0;
    cb = 0;
    pos.x = obj->f4;
    pos.y = obj->f8;
    pos.z = obj->fC;
    dir.x = obj->f10;
    dir.y = obj->f14;
    dir.z = 0;
    if (msg == 0xD && func_8026D7D0(D_20DD14) == obj->f20) {
        func_80242ED8();
        if (D_8002D4A4 < obj->f1C) {
            res = func_8029EB04(&pos, 2.5f);
            cb = D_253024;
            found = res != 0;
        }
    }
    if (found) {
        ev = func_801043F8(0x1C, 2, 0);
        ev->pos = pos;
        ev->f10 = res;
        ev->f14 = obj->f18;
        ev->f18 = obj->f1C;
        func_80239398(D_8002D490, ev, 0, cb, 0);
    }
    return 1;
}

