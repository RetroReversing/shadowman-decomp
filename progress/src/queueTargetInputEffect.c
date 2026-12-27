typedef struct { char pad[4]; s16 idx; char pad2[0x2a]; struct { char p[4]; u16 flags; char q[0x32]; } *tab; } T;
extern T animSlotIndices;
extern char levelTarget[];
extern s32 gInputPressed;
extern u8 stepperSoundActive;
void queueEffectRequest();
void func_802CE214();

/* When the target is not locked and input 0x100 is pressed, queues the target effect for its current animation slot (0xE4 if the slot has flag 4, else 0xE1). */ void queueTargetInputEffect(void) {
    if (stepperSoundActive == 0) {
        if (animSlotIndices.tab[animSlotIndices.idx].flags & 4) {
            if (gInputPressed & 0x100) {
                queueEffectRequest(levelTarget, &animSlotIndices, 0xE4, 0xA, 0x14, 0);
            }
        } else if (gInputPressed & 0x100) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xE1, 0xA, 0, 0);
        }
    }
}
