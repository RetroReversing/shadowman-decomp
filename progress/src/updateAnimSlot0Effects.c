typedef struct { char pad[0x2A]; s16 x; } T;
extern T animSlotIndices;
extern char levelTarget[];
extern s32 gInputPressed;
s32 queueEffectRequest();
s32 loadSlotEffectParams();

/* Loads the effect parameters for slot 0. Queues effect 0xDB while the slot index is at least 0x1C and button 0x100 is held, and effect 0xD4 once the index reaches 0x65. */ void updateAnimSlot0Effects(void) {
    loadSlotEffectParams(0, 0);
    if (animSlotIndices.x >= 0x1C) {
        if (gInputPressed & 0x100) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xDB, 0xA, 0x14, 0);
        }
    }
    if (animSlotIndices.x >= 0x65) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xD4, 0xA, 0x78, 0);
    }
}
