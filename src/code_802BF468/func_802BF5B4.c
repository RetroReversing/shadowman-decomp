#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } V_802BF5B4;
typedef struct { u8 pad0[0x24]; V_802BF5B4 pos; u8 pad30[0x10]; } M_802BF5B4;
typedef struct { u8 pad0[4]; s16 unk4; u8 pad6[0x3A]; M_802BF5B4 *unk40; } G_802BF5B4;
typedef struct { u8 pad0[0x24]; V_802BF5B4 unk24; u8 pad30[0x50]; s32 unk80; } O_802BF5B4;
typedef struct { u8 pad0[8]; O_802BF5B4 *unk8; } A_802BF5B4;
extern s32 D_8002C1B0;
extern f32 D_80045440;
extern s16 D_80045624[];
extern u8 *D_8005EA2C;
extern s32 D_80072C18;
extern s32 D_80074BF4;
extern s32 D_800752D0;
extern G_802BF5B4 D_80075518;
extern u8 D_8007BDF8;
extern s32 D_8007BE14;
extern V_802BF5B4 D_8007BE38;
extern V_802BF5B4 D_8007BEA8;
void func_802244AC(void *, s32);
s32 func_8022C730(s16, s32, s32);
void func_802397D0(void *);
void func_8023981C(void *);
void func_802398C8(void *, void *, void *);
volatile unsigned int func_8023AFD0(void *arg0);
void func_8023B094(void *);
s32 func_80268AF8(s32);

void func_802BF5B4(A_802BF5B4 *arg0) {
    u8 sp10[0x130];
    O_802BF5B4 *obj;
    M_802BF5B4 *m;
    f32 dx, dy, dz;
    s32 n;

    if (D_80074BF4 & 2) {
        if (D_80075518.unk4 != 0xB0 && D_8007BDF8 != 0 && D_800752D0 == 0) {
            obj = arg0->unk8;
            if (D_80045440 > 0.0f) {
                m = (M_802BF5B4 *)((D_80072C18 << 6) + (s32)D_80075518.unk40);
                dx = m->pos.x - D_8007BEA8.x;
                dy = m->pos.y - D_8007BEA8.y;
                dz = m->pos.z - D_8007BEA8.z;
                if (dx * dx + dy * dy + dz * dz < D_80045440) {
                    return;
                }
            }
            obj->unk24 = D_8007BE38;
            func_802397D0(D_8005EA2C + 0x3C);
            func_8023AFD0(obj);
            func_8023B094(obj);
            func_802398C8(&D_80075518.unk40[D_80072C18], (u8 *)obj + 0x34, sp10);
            func_802398C8(D_8005EA2C + 0x3C, sp10, D_8005EA2C + 0x3C);
            D_8002C1B0 = obj->unk80;
            func_802244AC(obj, 1);
            func_8023981C(D_8005EA2C + 0x3C);
            n = func_80268AF8(3) / 1000;
            if (n != D_8007BE14) {
                obj->unk80 = func_8022C730(D_80045624[n], obj->unk80, 0);
                D_8007BE14 = n;
            }
        }
    }
}

