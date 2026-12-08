#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3_3C8;
typedef struct { Vec3_3C8 pos; u8 pad[0x41]; s8 unk4D; } S_3C8;
typedef struct { u8 pad[0x10]; s32 unk10; u8 pad14[8]; s16 unk1C; } G_3C8;
typedef struct { u8 pad[0x16]; s16 unk16; } H_3C8;
typedef struct { void *unk0; } E_3C8;
extern S_3C8 D_8007558C;
extern Vec3_3C8 D_8007BDB8;
extern s32 D_8002D2B4;
extern E_3C8 **D_80030C58;
extern s32 D_80030C74;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern s32 D_8004567C;
extern s32 D_80045678;
extern Vec3_3C8 D_80045680;
extern G_3C8 *D_8005E9F0;
extern s32 D_8005EA0C;
extern s32 D_8005EA14;
extern s32 D_8006973C;
extern s32 D_800698A0;
extern s32 D_80074BFC;
extern H_3C8 *D_80075510;
extern f32 D_80044E9C;
extern u8 D_2C1034[];
void func_80109318(s32, void *, s32);
void func_80237AA8(void *);
void func_80266BA4(void *, s32, void *);
void func_802D0B28(s32, s32, s32);

void func_802BD3C8(Vec3_3C8 *arg0, s32 arg1)
{
    func_802D0B28(D_8005EA14, arg1, 1);
    D_8002D2B4 = arg1;
    func_80109318(0x1FB, &D_8007558C, 0);
    D_80030C74 = 5;
    D_80075510->unk16 = 2;
    D_8007558C.pos = *arg0;
    D_8007BDB8 = *arg0;
    D_8007558C.unk4D = arg1;
    D_80030E34 = D_80030E3C;
    if (D_8005E9F0->unk10 != 0) {
        D_800698A0 = D_8005E9F0->unk10;
        D_8006973C = D_8005E9F0->unk1C;
        func_80237AA8(D_8005E9F0);
    }
    D_80074BFC = 1;
    D_80045678 = 0;
    D_80045680.x = 0.0f;
    D_80045680.y = *(f32 *)0x218138;
    D_80045680.z = *(f32 *)0x21813C;
    D_8004567C = 0x1F7;
    D_80044E9C = *(f32 *)0x218140;
    func_80266BA4(D_80030C58[D_8005EA0C]->unk0, 2, D_2C1034);
    D_80030E34 = D_80030E3C;
}

