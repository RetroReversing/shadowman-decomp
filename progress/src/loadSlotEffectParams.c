typedef struct { char pad0[8]; f32 unk8; char padC[8]; s32 unk14; s32 unk18; f32 unk1C; char pad20[0x12]; u8 unk32; char pad33[2]; u8 unk35; char pad36[2]; } E200E6C;
typedef struct { char pad0[0x30]; s32 unk30[2]; s32 unk38[2]; s32 unk40[2]; s8 unk48[4]; f32 unk4C[2]; f32 unk54[2]; s32 unk5C[2]; s32 unk64[2]; } S8007DB78;
extern E200E6C *effectSetTable[];
extern S8007DB78 pendingLevel;
extern int func_8026B72C(int a);

void loadSlotEffectParams(s32 arg0, s8 arg1)
{
    E200E6C *e;

    if (pendingLevel.unk30[arg0] != -1) {
        pendingLevel.unk40[arg0] = 0;
        pendingLevel.unk48[arg0] = arg1;
        e = &effectSetTable[pendingLevel.unk30[arg0]][func_8026B72C(arg0)];
        if (e->unk32 == 1) {
            pendingLevel.unk4C[arg0] = e->unk8;
        } else {
            pendingLevel.unk4C[arg0] = *(f32 *)0x20E328;
        }
        if (e->unk35 == 1) {
            pendingLevel.unk54[arg0] = e->unk1C;
        } else {
            pendingLevel.unk54[arg0] = *(f32 *)0x20E32C;
        }
        pendingLevel.unk5C[arg0] = e->unk14;
        pendingLevel.unk64[arg0] = e->unk18;
    }
}
