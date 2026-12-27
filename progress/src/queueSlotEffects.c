extern int slotObjects[];
extern char animSlotIndices[];
extern char levelTarget[];
s32 queueEffectRequest();

/* Queues effect 0x10A for slot 1, or 0x10B for slot 5 when slot 1 is not type 6, if that slot's object has type 6. */ /* Queues the hit effect for slot 1 or slot 5 when its slot object has type 6: effect 0x10A for slot 1, 0x10B for slot 5. */ void queueSlotEffects(void) {
    if (slotObjects[1] == 6) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x10A, 0xA, 0x28, 0);
    } else if (slotObjects[5] == 6) {
        queueEffectRequest(levelTarget, animSlotIndices, 0x10B, 0xA, 0x28, 1);
    }
}
