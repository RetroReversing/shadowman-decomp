typedef struct { char pad[0x28]; f32 f; } S;
typedef struct { char pad[8]; s32 a; char pad2[0xC]; s32 b; } T;
typedef struct { s32 x; f32 y; } U;
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
typedef struct { s32 value; } __repair_global_s32;
extern __repair_global_s32 gInputPressed;
extern T slotObjects;
extern U D_80045420;
extern f32 levelTargetFallSpeed;
extern s32 animSlotIndices;
extern S levelTarget;

/* Lowers the level target by its fall speed each frame, and queues an effect request when the button is pressed or the slot object is active. */ /* Lowers the level target by its fall speed each frame, and queues the splash effect on the button press or when the slot object is active. */ void updateLevelTargetDescent(void) {
    levelTarget.f -= levelTargetFallSpeed;
    D_80045420.y = levelTarget.f;
    if (gInputPressed.value & 0x80) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x58, 0xA, 0x28, 2);
    }
    if (slotObjects.b != 0 && slotObjects.a != 0) {
        queueEffectRequest(&levelTarget, &animSlotIndices, 0x58, 0xA, 0x28, 2);
    }
}
