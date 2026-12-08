#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_3898;
typedef struct { u8 pad0[0x3E]; s16 count; } S_80075518;
typedef struct { u8 pad0[0x18]; Vec3_3898 vel; } P_3898;
typedef struct { u8 pad0[0x72]; u8 unk72; s8 unk73; } A_3898;
u32 func_80113AD0(void);
void func_8022DDD0(s32, s32, s32, s32, s32);
s32 func_8022DEA0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
void func_8023E724();
P_3898 *func_802A3AD0();
void func_802A5110();
extern char D_80036B1C[];
extern S_80075518 D_80075518;
extern char D_8007558C[];

void func_802A3898(A_3898 *arg0) {
    Vec3_3898 vel;
    Vec3_3898 pos;
    u32 i;
    P_3898 *p;

    if (arg0->unk73 == 0 && !(func_8022DEA0() & 0xFF)) {
        func_8022DDD0(1, 0xA, 0xFF, 0xFF, 0xFF);
        arg0->unk73 = 1;
    }
    if (arg0->unk72 != 0) {
        if ((s32)func_80113AD0() % 10 >= 2) {
            f32 r = *(f32 *)0x2160E4;
            vel.x = func_8022EBE8(r);
            vel.y = func_8022EC3C(*(f32 *)0x2160E8);
            vel.z = func_8022EBE8(r);
            p = func_802A3AD0(D_8007558C, arg0->unk72);
            if (p != NULL) {
                p->vel = vel;
            }
        }
        i = 0;
        if (D_80075518.count != 0) {
            f32 a = *(f32 *)0x2160EC;
            f32 b = *(f32 *)0x2160F0;
            do {
                if ((s32)func_80113AD0() % 10 >= 6) {
                    func_8023E724(&D_80075518, i, D_80036B1C, &pos);
                    pos.x += func_8022EBE8(a);
                    pos.y += func_8022EBE8(a);
                    pos.z += func_8022EBE8(a);
                    vel.x = func_8022EBE8(b);
                    vel.z = func_8022EBE8(b);
                    vel.y = func_8022EC3C(*(f32 *)0x2160F4);
                    func_802A5110(&pos, &vel);
                }
                i++;
            } while (i < D_80075518.count);
        }
    }
}

