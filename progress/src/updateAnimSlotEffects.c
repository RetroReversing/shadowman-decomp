typedef struct {
    u8 pad00[0x2C];
    s16 value;
} SlotIndexTable;

extern SlotIndexTable animSlotIndices;
extern char levelTarget[];
extern s32 gInputPressed;
s32 queueEffectRequest();
s32 loadSlotEffectParams();

/* Loads the effect parameters for slot 1. Then queues effect 0xCF while the slot index is at least
   0x1C and button 0x200 is held, and effect 0xC8 once the index reaches 0x65. */
void updateAnimSlotEffects(void) {
    loadSlotEffectParams(1, 0);
    if (animSlotIndices.value >= 0x1C) {
        if (gInputPressed & 0x200) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0xCF, 0xA, 0x14, 1);
        }
    }
    if (animSlotIndices.value >= 0x65) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0xC8, 0xA, 0x78, 1);
    }
}
