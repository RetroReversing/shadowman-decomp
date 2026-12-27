typedef struct { f32 x, y, z; } V78B74;
typedef struct { u8 pad0[0x44]; s32 unk44; u8 pad48[0x12]; u16 unk5A; u8 pad5C[0x36]; u16 unk92; u16 unk94; u8 pad96[8]; u16 unk9E; u8 padA0[0x6C]; s32 unk10C; } P78B74;
typedef struct {
    u8 unk0; u8 pad1[0x27]; s16 unk28; u8 pad2A[0x12]; void *unk3C; u8 pad40[4]; void *unk44; u8 pad48[2];
    u8 unk4A, unk4B, unk4C; u8 pad4D[9]; u8 unk56, unk57, unk58, unk59, unk5A, unk5B; u8 pad5C[9]; u8 unk65; u8 pad66[2];
    void *unk68; s32 unk6C; void *unk70; u8 unk74[4]; s32 unk78; s32 unk7C; u8 pad80[0x84]; void *unk104; u8 pad108[0x18];
    void *unk120; void *unk124; u8 pad128[8]; s32 unk130; s32 unk134;
} O78B74;
typedef struct { u8 pad0[0x18]; V78B74 unk18; V78B74 unk24; } Q78B74;
typedef struct { u8 pad0[0x134]; s32 unk134; s32 unk138; } G78B74;
typedef struct { u8 unk0; u8 unk1; } B78B74;
void pushPlayerContext(s32);
void stopPlayerEffect(s32, s32);
s32 allocZeroedBlock(s32, s32, s32);
s32 packPointerHalves(s32, s32);
void setPlayerState(s32);
void loadWeaponSlot(s32);
void popPlayerContext(void);
extern G78B74 effectRequestSlots;
extern P78B74 *gPlayerActor;
extern B78B74 D_8007AFE0;
extern O78B74 *gFootMarker;
extern s16 D_8004EC28;
extern u8 D_8004EC84;
extern s32 D_8007B018[];
extern u8 D_800313F8[], D_8003188C[], D_800318E4[], packedWordsKind4[], D_8004ECB8[], D_278900[];
extern Q78B74 *gPlayerMotion;
extern V78B74 D_8007B0C8;
extern V78B74 D_8007B0D8;

/* Puts the player into motion state stateId: resets the motion object's animation and speed fields and copies the rest position into the motion vectors. */
void initPlayerMotionState(s32 stateId) {
    O78B74 *motion;
    u32 block;

    pushPlayerContext(stateId);
    effectRequestSlots.unk134 = stateId;
    effectRequestSlots.unk138 = gPlayerActor->unk10C;
    D_8007AFE0.unk1 = 0;
    stopPlayerEffect(0xF, 0);
    gPlayerActor->unk44 |= 0x200208A;
    block = allocZeroedBlock(0x168, 2, 0);
    gPlayerActor->unk94 = block;
    gPlayerActor->unk92 = block >> 16;
    gFootMarker = motion = (O78B74 *)packPointerHalves(gPlayerActor->unk94, gPlayerActor->unk92);
    motion->unk0 = 4;
    D_8004EC28 = -1;
    D_8004EC84 = 0;
    setPlayerState(2);
    loadWeaponSlot(0x2E);
    do { loadWeaponSlot(7); } while (0);
    {
    s32 *tbl = D_8007B018;
    f32 x = *(f32 *)0x21436C;
    f32 y = *(f32 *)0x214370;
    f32 z = *(f32 *)0x214374;
    gPlayerActor->unk9E = gPlayerActor->unk5A;
    motion->unk28 = -3;
    motion->unk104 = motion->unk74;
    motion->unk56 = 7;
    motion->unk58 = 7;
    motion->unk57 = 0x2E;
    motion->unk59 = 7;
    motion->unk5A = 0x2E;
    motion->unk5B = 0x2E;
    motion->unk65 = 0xD;
    motion->unk68 = D_800313F8;
    { extern s16 D_2123D4; motion->unk78 = motion->unk7C; motion->unk6C = tbl[D_2123D4]; }
    motion->unk70 = D_8003188C;
    motion->unk130 = -1;
    motion->unk3C = packedWordsKind4;
    motion->unk44 = D_8004ECB8;
    motion->unk4A = 8;
    motion->unk4B = 0x32;
    motion->unk4C = 0x11;
    motion->unk120 = D_800318E4;
    motion->unk134 = 0;
    gPlayerMotion->unk24.x = x;
    gPlayerMotion->unk24.y = y;
    gPlayerMotion->unk24.z = z;
    }
    D_8007B0C8 = gPlayerMotion->unk24;
    D_8007B0D8 = gPlayerMotion->unk18;
    motion->unk124 = D_278900;
    popPlayerContext();
}
