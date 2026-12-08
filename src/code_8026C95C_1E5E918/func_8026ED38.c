#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
s32 func_801043F8();
s32 func_80104C50();
s32 func_80104DE0();
s32 func_8023646C();
s16 func_8023648C();
f32 func_80236544();
extern s32 D_800312B4[];

typedef struct {
    u8 pad0[8];
    s32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    u8 pad28[4];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
} Entry8026ED38;

Entry8026ED38 *func_8026ED38(s32 arg0, s16 arg1) {
    s32 p;
    s32 n;
    s32 id;
    Entry8026ED38 *buf;
    Entry8026ED38 *e;

    if (arg0 != 0 && arg1 != -1) {
        p = func_80104C50(arg0, arg1);
        n = func_8023646C(p) & 0xFF;
        buf = (Entry8026ED38 *) func_801043F8(n * sizeof(Entry8026ED38), 2, 0);
        e = buf;
        while (n--) {
            id = func_8023646C(p) & 0xFF;
            if (id) {
                e->unk8 = D_800312B4[id - 1];
            }
            e->unkC = func_80236544(p);
            e->unk10 = func_80236544(p);
            e->unk14 = func_80236544(p);
            e->unk18 = func_80236544(p);
            e->unk1C = func_80236544(p);
            e->unk20 = func_80236544(p);
            e->unk24 = func_80236544(p);
            e->unk2C = func_8023648C(p);
            e->unk2E = func_8023648C(p);
            e->unk30 = func_8023648C(p);
            e->unk34 = func_8023648C(p);
            e++;
        }
        func_80104DE0(p);
        return buf;
    }
}

