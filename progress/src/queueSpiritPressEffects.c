extern s32 gInputPressed;
extern u8 animSlotIndices[];
extern u8 stepperSoundOrigin[];
void loadSlotEffectParams(s32, s32);
void func_8026D244(void);
void playSpiritSound(void *, s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

typedef struct { u8 pad[4]; u16 flags; u8 pad2[0x32]; } Ent;
typedef struct { u8 pad[4]; s16 idx; u8 pad2[0x2A]; Ent *ents; } Obj;

/* When the 0x100 button is pressed, loads slot effect params, plays the spirit sound, and queues one of two effects depending on the current slot entity's flag. */ void queueSpiritPressEffects(void) {
    loadSlotEffectParams(0, 0);
    if (gInputPressed & 0x100) {
        loadSlotEffectParams(0, 1);
        func_8026D244();
        playSpiritSound(stepperSoundOrigin, 4);
        if (((Obj *)animSlotIndices)->ents[((Obj *)animSlotIndices)->idx].flags & 4) {
            queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, 0xC6, 0xA, 0, 0);
        } else {
            queueEffectRequest(stepperSoundOrigin - 0x24, animSlotIndices, 0xFD, 0xA, 0, 0);
        }
    }
}
