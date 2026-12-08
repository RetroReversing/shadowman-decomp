#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
    u8 pad4C[0x52];
    s16 unk9E;
    u8 padA0[0x10];
    f32 unkB0;
    f32 unkB4;
    u8 padB8[0x54];
    s32 unk10C;
} Obj8028D5F0;
typedef struct {
    u8 pad0[0x184];
    s32 unk184;
    s32 unk188;
} S80045930;
typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} S8006A4FC;
extern S80045930 D_80045930;
extern Obj8028D5F0 *D_8007AFF8;
extern S8006A4FC *D_8006A4FC;
void func_8027003C(s32);
void func_8027006C(void);
void func_8027206C(s32, s32);
void func_802749F8(Obj8028D5F0 *);

void func_8028D5F0(s32 arg0) {
    Obj8028D5F0 *obj;

    func_8027003C(arg0);
    D_80045930.unk184 = arg0;
    D_80045930.unk188 = D_8007AFF8->unk10C;
    D_8007AFF8->unkB0 = *(f32 *)0x21542C;
    D_8007AFF8->unkB4 = *(f32 *)0x215430;
    D_8007AFF8->unk9E = -1;
    func_8027206C(5, 0);
    D_8007AFF8->unk48 |= 0x1000;
    func_802749F8(D_8007AFF8);
    D_8007AFF8->unk44 |= 0x10;
    D_8006A4FC->unk24 = 0;
    D_8006A4FC->unk28 = 0;
    D_8006A4FC->unk2C = 0;
    func_8027006C();
}

