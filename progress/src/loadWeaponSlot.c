typedef struct { u8 pad0[0x4C]; s32 file; s16 anim; s16 model; u8 pad54[0x10]; s16 unk64; s16 unk66; u8 pad68[4]; } Weapon;
typedef struct { u8 pad0[0x64]; void *unk64; u8 pad68[0x18]; s32 unk80; } Obj;
typedef struct { u8 pad0[0x48]; s32 unk48; } Sub;
typedef struct { u8 pad0[0x10C]; Sub *unk10C; } Actor;
extern void *createMarkedChildNode(s32, s32);
extern s32 getImageBankHandle(s32, s16);
extern s32 getSlotHandle(s32, s32);
extern void rebuildSlotLookup(s32, void *);
extern const Weapon gWeaponTable[];
extern Obj *gPlayerMotion;
extern Actor *gPlayerActor;
/* Loads the animation and model for a weapon from gWeaponTable into the player's motion state and points the player's actor sub-struct at its lookup. */ void loadWeaponSlot(u8 weaponIndex) {
    s32 v;
    gPlayerMotion->unk64 = createMarkedChildNode(gWeaponTable[weaponIndex].file, gWeaponTable[weaponIndex].anim);
    gPlayerMotion->unk80 = getImageBankHandle(gWeaponTable[weaponIndex].file, gWeaponTable[weaponIndex].model);
    { Sub *sub = gPlayerActor->unk10C; sub->unk48 = getSlotHandle(gWeaponTable[weaponIndex].file, gWeaponTable[weaponIndex].unk64); rebuildSlotLookup(sub->unk48, gPlayerMotion->unk64); }
}
