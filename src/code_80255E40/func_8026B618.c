#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
typedef struct { char pad0[8]; f32 unk8; char padC[8]; s32 unk14; s32 unk18; f32 unk1C; char pad20[0x12]; u8 unk32; char pad33[2]; u8 unk35; char pad36[2]; } E200E6C;
typedef struct { char pad0[0x30]; s32 unk30[2]; s32 unk38[2]; s32 unk40[2]; s8 unk48[4]; f32 unk4C[2]; f32 unk54[2]; s32 unk5C[2]; s32 unk64[2]; } S8007DB78;
extern E200E6C *D_200E6C[];
extern S8007DB78 D_8007DB78;
extern int func_8026B72C(int a);

void func_8026B618(s32 arg0, s8 arg1)
{
    E200E6C *e;

    if (D_8007DB78.unk30[arg0] != -1) {
        D_8007DB78.unk40[arg0] = 0;
        D_8007DB78.unk48[arg0] = arg1;
        e = &D_200E6C[D_8007DB78.unk30[arg0]][func_8026B72C(arg0)];
        if (e->unk32 == 1) {
            D_8007DB78.unk4C[arg0] = e->unk8;
        } else {
            D_8007DB78.unk4C[arg0] = *(f32 *)0x20E328;
        }
        if (e->unk35 == 1) {
            D_8007DB78.unk54[arg0] = e->unk1C;
        } else {
            D_8007DB78.unk54[arg0] = *(f32 *)0x20E32C;
        }
        D_8007DB78.unk5C[arg0] = e->unk14;
        D_8007DB78.unk64[arg0] = e->unk18;
    }
}

