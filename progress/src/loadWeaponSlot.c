typedef struct { u8 pad0[0x4C]; s32 file; s16 anim; s16 model; u8 pad54[0x10]; s16 unk64; s16 unk66; u8 pad68[4]; } Weapon;
typedef struct { u8 pad0[0x64]; void *unk64; u8 pad68[0x18]; s32 unk80; } Obj;
typedef struct { u8 pad0[0x48]; s32 unk48; } Sub;
typedef struct { u8 pad0[0x10C]; Sub *unk10C; } Actor;
extern void *func_8023A1D0(s32, s32);
extern s32 func_8021DD0C(s32, s16);
extern s32 func_8023CA10(s32, s32);
extern void func_8023CD3C(s32, void *);
extern const Weapon gWeaponTable[];
extern Obj *gPlayerMotion;
extern Actor *gPlayerActor;
void loadWeaponSlot(u8 arg0) {
    s32 v;
    gPlayerMotion->unk64 = func_8023A1D0(gWeaponTable[arg0].file, gWeaponTable[arg0].anim);
    gPlayerMotion->unk80 = func_8021DD0C(gWeaponTable[arg0].file, gWeaponTable[arg0].model);
    { Sub *s = gPlayerActor->unk10C; s->unk48 = func_8023CA10(gWeaponTable[arg0].file, gWeaponTable[arg0].unk64); func_8023CD3C(s->unk48, gPlayerMotion->unk64); }
}
