typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

typedef struct EffectSlot { u8 pad0[4]; u16 flags; u8 pad1[0x38 - 6]; } EffectSlot;
typedef struct EffectSlotTable { s16 slot0; s16 slot1; s16 curEffect; u8 pad[0x2A]; EffectSlot *slots; } EffectSlotTable;

extern EffectSlotTable animSlotIndices;
extern char levelTarget[];

void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void queueButtonEffects(void);
void queueDirectionalEffects(void);
void queueStanceEffects(void);
void queueLevelTargetEffect(void);
void updateSurfaceContactState(void);
void queueScaledLevelEffect(void);

#define SLOT_IDLE(sel) ((sel) == -1 || !(animSlotIndices.slots[(sel)].flags & 2))

/* Keeps the two effect slots filled (queuing a reset when both are idle), then runs the per-frame effect queues. */
void updateLevelEffects(void) {
    if (SLOT_IDLE(animSlotIndices.slot0) && SLOT_IDLE(animSlotIndices.slot1)) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0, 0xA, 0x28, 2);
        return;
    }
    if (SLOT_IDLE(animSlotIndices.slot0)) {
        if (animSlotIndices.curEffect != 0x60) {
            queueEffectRequest(levelTarget, &animSlotIndices, 0x60, 0xA, 0x28, 2);
        }
    }
    if (SLOT_IDLE(animSlotIndices.slot1) && animSlotIndices.curEffect != 0x5F) {
        queueEffectRequest(levelTarget, &animSlotIndices, 0x5F, 0xA, 0x28, 2);
    }
    queueButtonEffects();
    queueDirectionalEffects();
    queueStanceEffects();
    queueLevelTargetEffect();
    updateSurfaceContactState();
    queueScaledLevelEffect();
}
