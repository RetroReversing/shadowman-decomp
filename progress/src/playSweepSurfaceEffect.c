typedef struct { s32 id; u8 *obj; u8 *data; } Slot802BE2D0;
typedef struct { s32 unk0; char pad4[0x12]; s16 unk16; s32 unk18; Slot802BE2D0 slots[5]; } S802BE2D0;
typedef struct { char pad0[0x14]; s32 unk14; } S802BE2D0Flags;
typedef struct { char pad0[7]; u8 unk7; } S802BE2D0State;
extern S802BE2D0 sweepContacts;
extern S802BE2D0Flags gTargetEffectState;
extern S802BE2D0State pendingLevel;
extern u8 surfaceMaterialTable[];
extern u8 stepperSoundOrigin[];
void startEffectSlot(s32, s32);
void spawnSurfaceEffect(f32, void *, s32, s32);

/* Plays a splash or footstep effect for the first sweep contact that touches surface type 0xA. */ void playSweepSurfaceEffect(void) {
    s32 slotIndex;
    S802BE2D0 *contacts = &sweepContacts;

    for (slotIndex = 0; slotIndex < 5; slotIndex++) {
        if (contacts->unk16 != 0 && contacts->unk0 != 0) {
            if (contacts->slots[slotIndex].id == -1 || contacts->slots[slotIndex].data == 0) {
                break;
            }
            if (contacts->slots[slotIndex].obj != 0 && *(s32 *)(contacts->slots[slotIndex].obj + 0x88) == 0
                && surfaceMaterialTable[contacts->slots[slotIndex].data[2]] == 0xA) {
                if (gTargetEffectState.unk14 & 2) {
                    startEffectSlot(2, 0x10);
                    startEffectSlot(2, 0x14);
                } else if (pendingLevel.unk7 == 0) {
                    spawnSurfaceEffect(*(f32 *)0x218174, stepperSoundOrigin, 9, 0x16);
                }
                break;
            }
        }
    }
}
