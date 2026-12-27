typedef struct { s16 pad0; s16 pad2; char pad[0x2C]; struct { char p[4]; u16 flags; char q[0x32]; } *tab; } S518;
extern S518 animSlotIndices;
extern char levelTarget[];
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void queueButtonEffects(void);
void queueStanceEffects(void);
void updateSurfaceContactState(void);
void queueDirectionalEffects(void);
void queueLevelTargetEffect(void);
void queueScaledLevelEffect(void);

/* Per-frame target effect dispatch: queues the two flagged effects for the active table entries, then runs the button, direction, stance, surface and scaled-level effect queues. */ void queueTargetFrameEffects(void) {
    if (animSlotIndices.pad0 != -1 && (animSlotIndices.tab[animSlotIndices.pad0].flags & 2)) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x5F, 10, 0x28, 2);
    }
    if (animSlotIndices.pad2 != -1 && (animSlotIndices.tab[animSlotIndices.pad2].flags & 2)) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x60, 10, 0x28, 2);
    }
    queueButtonEffects();
    queueDirectionalEffects();
    queueStanceEffects();
    queueLevelTargetEffect();
    updateSurfaceContactState();
    queueScaledLevelEffect();
}
