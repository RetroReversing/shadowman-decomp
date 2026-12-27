typedef struct { f32 x, y, z; } Vec3_3C8;
typedef struct { Vec3_3C8 pos; u8 pad[0x41]; s8 unk4D; } S_3C8;
typedef struct { u8 pad[0x10]; s32 unk10; u8 pad14[8]; s16 unk1C; } G_3C8;
typedef struct { u8 pad[0x16]; s16 unk16; } H_3C8;
typedef struct { void *unk0; } E_3C8;
extern S_3C8 stepperSoundOrigin;
extern Vec3_3C8 effectAnchorPos;
extern s32 activeTeam;
extern E_3C8 **gPointBuckets;
extern s32 slotPhase;
extern s32 savedSlotValue;
extern s32 slotBaseValue;
extern s32 D_8004567C;
extern s32 D_80045678;
extern Vec3_3C8 D_80045680;
extern G_3C8 *activeSkin;
extern s32 activeModelSlot;
extern s32 activeModelBank;
extern s32 fragPoolCount;
extern s32 gFragPool;
extern s32 D_80074BFC;
extern H_3C8 *gSlotState;
extern f32 D_80044E9C;
extern u8 D_2C1034[];
void playPositionalSound(s32, void *, s32);
void resetFragmentState(void *);
void forEachFlaggedNode(void *, s32, void *);
void modelSlotRequest(s32, s32, s32);

/* Starts stepper mode for a team at a position: sets the active team, plays the stepper sound, resets fragment and effect state, and sets the start anchor. */ void beginStepperForTeam(Vec3_3C8 *startPos, s32 teamId)
{
    modelSlotRequest(activeModelBank, teamId, 1);
    activeTeam = teamId;
    playPositionalSound(0x1FB, &stepperSoundOrigin, 0);
    slotPhase = 5;
    gSlotState->unk16 = 2;
    stepperSoundOrigin.pos = *startPos;
    effectAnchorPos = *startPos;
    stepperSoundOrigin.unk4D = teamId;
    savedSlotValue = slotBaseValue;
    if (activeSkin->unk10 != 0) {
        gFragPool = activeSkin->unk10;
        fragPoolCount = activeSkin->unk1C;
        resetFragmentState(activeSkin);
    }
    D_80074BFC = 1;
    D_80045678 = 0;
    D_80045680.x = 0.0f;
    D_80045680.y = *(f32 *)0x218138;
    D_80045680.z = *(f32 *)0x21813C;
    D_8004567C = 0x1F7;
    D_80044E9C = *(f32 *)0x218140;
    forEachFlaggedNode(gPointBuckets[activeModelSlot]->unk0, 2, D_2C1034);
    savedSlotValue = slotBaseValue;
}
