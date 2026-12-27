extern s32 gInputPressed;
extern u8 animSlotIndices[];
extern u8 stepperSoundOrigin[];
void loadSlotEffectParams(s32, s32);
void func_8026D244(void);
void playSpiritSound(void *, s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

typedef struct { u8 pad[4]; u16 flags; u8 pad2[0x32]; } Ent;
typedef struct { u8 pad[4]; s16 idx; u8 pad2[0x2A]; Ent *ents; } Obj;

/* While the button is held, loads the spirit's slot parameters, plays the spirit sound and queues the press effect, choosing one of two effect ids from the selected entity's flags. */
void playSpiritPressEffects(void) {
    loadSlotEffectParams(1, 0);
    if (gInputPressed & 0x200) {
        loadSlotEffectParams(1, 1);
        func_8026D244();
        playSpiritSound(stepperSoundOrigin, 4);
        if (((Obj *)animSlotIndices)->ents[((Obj *)animSlotIndices)->idx].flags & 4) {
            queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, 0xC7, 0xA, 0, 1);
        } else {
            queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, 0xFF, 0xA, 0, 1);
        }
    }
}
