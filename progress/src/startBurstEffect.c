typedef struct { f32 x, y, z; } Vec9130;
typedef struct {
    u8 pad00[0x1C];
    void *sound;
    u8 pad20[0x34];
    Vec9130 pos;
    Vec9130 vel;
} Obj9130;
extern s16 gBurstPointEffectId;
void updateEffectAnchor(void *);
void *queuePointEffect(Vec9130 *, s32, s16);

/* Resets the emitter's anchor and x velocity, then queues the burst point effect at its position and keeps the queued node in its sound slot. */ void startBurstEffect(Obj9130 *emitter) {
    updateEffectAnchor(emitter);
    emitter->vel.x = 0.0f;
    emitter->sound = queuePointEffect(&emitter->pos, 0x7F, gBurstPointEffectId);
}
