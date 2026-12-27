typedef struct { char pad[4]; u16 flags; char pad2[0x32]; } Ent;
typedef struct {
    s16 a;
    s16 b;
    char pad[0x18];
    u16 flags;
    char pad2[0x12];
    Ent *ents;
} S75518;
extern S75518 animSlotIndices;
extern s32 gFirstSlotReady;
extern s32 gSecondSlotReady;
extern s32 gLastReadySlot;
void updatePendingEffectRequests(void);

/* Unless effect updates are paused, advances pending requests and marks each active effect slot ready, recording which side was last ready. */ void markReadyEffectSlots(void) {
    if (!(animSlotIndices.flags & 4)) {
        updatePendingEffectRequests();
        if (animSlotIndices.a != -1 && animSlotIndices.a != 0x102 && (animSlotIndices.ents[animSlotIndices.a].flags & 2)) {
            gFirstSlotReady = 1;
            gLastReadySlot = 0;
        }
        if (animSlotIndices.b != -1 && animSlotIndices.b != 0x103 && (animSlotIndices.ents[animSlotIndices.b].flags & 2)) {
            gSecondSlotReady = 1;
            gLastReadySlot = 1;
        }
    }
}
