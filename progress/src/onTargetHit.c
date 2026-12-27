typedef struct { char pad_00[0x24]; f32 x; f32 y; f32 z; } HitPosition;
typedef struct { char pad_00[8]; HitPosition *position; } HitActor;
typedef struct { s32 a, b, c; } HitVectorWords;
extern HitPosition levelTarget;
extern char animSlotIndices;
extern f32 gRegionCollapseRadius;
extern HitPosition gLastHitPosition;
extern void playPositionalSound(s32, void *, s32);
extern void queueEffectRequest(void *, void *, s32, s32, s32, s32);

/* Runs when the target is hit by actor: stores the squared horizontal distance to the level target, less a radius, as the spawn trigger value (never below a floor), records the actor's position, plays a positional sound and queues effect request 0x3A. */
void onTargetHit(HitActor *actor) {
    HitPosition *p = actor->position;
    f32 dx = p->x - levelTarget.x;
    f32 dz = p->z - levelTarget.z;
    f32 d = dx * dx + dz * dz - *(f32 *)0x203084;
    f32 c = *(f32 *)0x203088;
    gRegionCollapseRadius = d;
    if (d < c) {
        gRegionCollapseRadius = c;
    }
    *(HitVectorWords *)&gLastHitPosition = *(HitVectorWords *)&p->x;
    playPositionalSound(-1, &levelTarget.x, 0);
    queueEffectRequest(&levelTarget, &animSlotIndices, 0x3A, 10, 0x32, 2);
}
