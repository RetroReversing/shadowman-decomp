extern s32 gInputPressed;
extern u8 effectMatrices[];
extern u8 stepperSoundPos[];
void loadSlotEffectParams(s32, s32);
void func_8026D244(void);
void playSpiritSound(void *, s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);

typedef struct { u8 pad[4]; u16 flags; u8 pad2[0x32]; } Ent;
typedef struct { u8 pad[4]; s16 idx; u8 pad2[0x2A]; Ent *ents; } Obj;

void func_802CE2D0(void) {
    loadSlotEffectParams(0, 0);
    if (gInputPressed & 0x100) {
        loadSlotEffectParams(0, 1);
        func_8026D244();
        playSpiritSound(stepperSoundPos, 4);
        if (((Obj *)effectMatrices)->ents[((Obj *)effectMatrices)->idx].flags & 4) {
            queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, 0xC6, 0xA, 0, 0);
        } else {
            queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, 0xFD, 0xA, 0, 0);
        }
    }
}
