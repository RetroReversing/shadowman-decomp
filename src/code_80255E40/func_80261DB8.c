#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { u8 p0[4]; f32 x, y, z; s32 vx, vy; s32 unk18; s32 unk1C; s32 unk20; s16 unk24; } Src61DB8;
typedef struct { u8 p0[8]; s32 unk8; u8 pC[0xA]; s16 unk16; } Obj61DB8;
typedef struct { u8 p0[0x2C]; } Info61DB8;
typedef struct { u8 p0[8]; s16 unk8; u8 pA[0x2A]; } Row61DB8;
void *func_80109918(s32, s32, s32);
u32 func_80113AD0(void);
s8 *func_8011BA20(s8 *, s8, s32);
void *func_80233CD8(s32, s32);
Obj61DB8 *func_8025BA08(f32 *, f32 *, s32, s32, s32, Info61DB8 *);
s32 func_8026D7D0(char *);
s32 func_8026E2F4(s32);
void func_802D0B28(s32, s32, s32);
void func_802D20C0(s32, Obj61DB8 *);
extern Info61DB8 D_203A10[];
extern Info61DB8 D_203A3C[];
extern Row61DB8 D_209890[];
extern char D_20DC7C[];
extern char D_20DC88[];
extern void *D_8005E9EC;
extern s32 D_8005EA14;
extern Obj61DB8 *D_80072CB0;
extern s8 D_80073330[];
extern Obj61DB8 *D_80073360;
extern s32 D_80074BB0;

static inline Obj61DB8 *spawn61DB8(Src61DB8 *src, f32 *pos, f32 *vel, s32 type) {
    return func_8025BA08(pos, vel, type + 1, src->unk18, src->unk1C, &D_203A3C[type]);
}
static inline void unused61DB8(void) {
}

s32 func_80261DB8(Src61DB8 *arg0, s32 arg1) {
    f32 pos[3];
    f32 vel[3];
    Obj61DB8 *obj;
    Obj61DB8 *obj2;
    s32 base;

    pos[0] = arg0->x;
    pos[1] = arg0->y;
    pos[2] = arg0->z;
    vel[0] = arg0->vx;
    vel[1] = arg0->vy;
    vel[2] = 0;
    if (arg1 == 0x71) {
        if (arg0->unk24 == 0x17) {
            if (func_8026E2F4(0x9B)) return 0;
        } else if (arg0->unk24 == 5) {
            if (func_8026E2F4(0x9C)) return 0;
        }
    }
    if (arg1 == 0x171) {
        if (func_8026E2F4(0xA0)) return 0;
    }
    D_8005E9EC = func_80233CD8(D_8005EA14, arg0->unk24);
    if (D_8005E9EC == 0) return 0;
    func_802D0B28(D_8005EA14, arg0->unk24, 1);
    obj = func_8025BA08(pos, vel, arg1, arg0->unk18, arg0->unk1C, &D_203A10[arg1]);
    if (obj != 0) {
        if (obj->unk16 != 0x10) {
            func_802D20C0(arg1, obj);
            if (arg1 == 0x19B) {
                func_8011BA20(D_80073330, 0, 0x18);
                D_80072CB0 = obj;
            }
            if (func_8026D7D0(D_20DC7C) == arg0->unk20) {
                base = obj->unk8;
                func_80109918(base + 0x24, 0x7F, 0x169);
            } else if (func_8026D7D0(D_20DC88) == arg0->unk20) {
                base = obj->unk8;
                if (func_80113AD0() & 0x100) {
                    func_80109918(base + 0x24, 0x7F, 0x104);
                } else {
                    func_80109918(base + 0x24, 0x7F, -1);
                }
            }
            if (arg1 == 0x144) {
                D_80073360 = obj;
            }
        }
        obj2 = 0;
        if (arg1 == 0x25) {
            obj2 = spawn61DB8(arg0, pos, vel, 0x25);
        } else if (arg1 == 0x1F7 && D_209890[D_80074BB0].unk8 == 1) {
            obj2 = spawn61DB8(arg0, pos, vel, 0x1F7);
        }
        if (obj2 != 0) {
            s32 t = obj->unk16;
            if (t == 0x10) {
                obj2->unk16 = t;
            }
        }
    }
    return 1;
}

