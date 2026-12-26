typedef struct { u8 pad0[0x6C]; s32 unk6C; s32 unk70; } S287258G;
typedef struct {
    u8 pad0[0x3C]; s8 unk3C; u8 pad3D[7]; s32 unk44; u8 pad48[0x12]; u16 unk5A; u8 pad5C[0x36];
    u16 unk92; u16 unk94; s16 unk96; u8 pad98[6]; u16 unk9E; u8 padA0[0x6C]; s32 unk10C;
} S287258P;
typedef struct {
    s8 unk0; u8 pad1[0x27]; s16 unk28; u8 pad2A[0x12]; s32 unk3C; u8 pad40[0xA]; s8 unk4A; s8 unk4B; s8 unk4C; u8 pad4D[9];
    s8 unk56; s8 unk57; u8 pad58[0xD]; s8 unk65; u8 pad66[2]; void *unk68; s32 unk6C; void *unk70; s32 unk74; s32 unk78; s32 unk7C;
    u8 pad80[0x84]; void *unk104; u8 pad108[0x18]; void *unk120; void *unk124; u8 pad128[8]; s32 unk130; s32 unk134;
} S287258O;
u32 allocZeroedBlock(s32, s32, s32);
S287258O *func_8010B5CC(u16, u16);
void vecNormalize(void *, void *);
void loadWeaponSlot(s32);
void func_8027003C();
void func_8027006C();
void setPlayerState(s32);
void func_8027206C(s32, s32);
extern s32 D_28702C;
extern s16 D_212D88[];
extern s32 D_80034758;
extern s32 D_80034B4C;
extern s32 D_80034B84;
extern s32 D_80034BB0;
extern S287258G D_80045930;
extern s16 D_8004EC2A;
extern s8 D_8004EC85;
extern S287258P *gPlayerActor;
extern s32 D_8007B018[];
extern S287258O *D_8007B1E0;
extern s32 D_8007B1E4;

void func_80287258(s32 arg0)
{
    u32 v;
    S287258O *obj;

    func_8027003C();
    D_80045930.unk6C = arg0;
    D_80045930.unk70 = gPlayerActor->unk10C;
    func_8027206C(5, 0);
    gPlayerActor->unk44 |= 0x200208A;
    v = allocZeroedBlock(0x174, 2, 0);
    gPlayerActor->unk94 = v;
    gPlayerActor->unk92 = v >> 16;
    D_8007B1E0 = obj = func_8010B5CC(gPlayerActor->unk94, gPlayerActor->unk92);
    obj->unk0 = 5;
    setPlayerState(2);
    D_8004EC2A = -1;
    D_8004EC85 = 0;
    gPlayerActor->unk3C = 4;
    gPlayerActor->unk96 = 0;
    loadWeaponSlot(0x38);
    loadWeaponSlot(0x1E);
    gPlayerActor->unk9E = gPlayerActor->unk5A;
    obj->unk28 = -3;
    obj->unk104 = &obj->unk74;
    obj->unk56 = 0x38;
    obj->unk57 = 0x1E;
    obj->unk65 = 5;
    obj->unk68 = &D_80034758;
    obj->unk78 = obj->unk7C;
    obj->unk6C = D_8007B018[D_212D88[0]];
    obj->unk70 = &D_80034B4C;
    obj->unk130 = -1;
    obj->unk134 = 0;
    obj->unk3C = 0;
    vecNormalize(&D_80034B84, D_8007B018);
    obj->unk120 = &D_80034BB0;
    obj->unk124 = &D_28702C;
    obj->unk4A = 8;
    obj->unk4C = 0xC;
    obj->unk4B = 0x1E;
    D_8007B1E4 = 0;
    func_8027006C();
}
