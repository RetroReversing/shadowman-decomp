typedef struct { f32 x, y, z; } V_ADCB4;
typedef struct { u8 pad0[0x44]; s32 flags; u8 pad48[0x38]; f32 unk80; } I_ADCB4;
typedef struct { V_ADCB4 pos; u8 padC[0x60]; I_ADCB4 *info; } A_ADCB4;
typedef struct { u8 pad0[0x54]; V_ADCB4 pos; } P_ADCB4;
typedef struct { u8 pad0[0x98]; s32 owner; } Q_ADCB4;
typedef struct { u8 pad0[0xC]; Q_ADCB4 *unkC; } R_ADCB4;
f32 randomFloatRange(f32);
s32 sweepActiveObject(V_ADCB4 *, V_ADCB4 *, f32, s32);
R_ADCB4 *spawnEffectNode(V_ADCB4 *, V_ADCB4 *, u8 *, s32, s32, s32);
extern u8 ringEffectDef[];
extern s32 sweepFilterFlags;
extern I_ADCB4 *gPlayerActor;
extern P_ADCB4 *effectOwner;
extern u32 ringEffectCount;

/* Spawns a ring effect at the owner, with a random outward velocity, when the player is in the right state and the sweep to the target is clear; at most 5 rings are spawned. */
void trySpawnRingEffect(s32 owner, A_ADCB4 *target) {
    V_ADCB4 vel;
    V_ADCB4 sweepStart;
    V_ADCB4 sweepEnd;
    R_ADCB4 *node;
    f32 riseHeight;
    f32 spread;

    if (ringEffectCount < 5) {
        gPlayerActor = target->info;
        if ((gPlayerActor->flags & 0x08000000) && gPlayerActor->unk80 < *(f32 *)0x2166B0) {
            riseHeight = *(f32 *)0x2166B4;
            sweepStart = effectOwner->pos;
            sweepStart.y += riseHeight;
            sweepFilterFlags = 3;
            sweepEnd = target->pos;
            if (sweepActiveObject(&sweepStart, &sweepEnd, 1.0f, 3) == 0) {
                spread = *(f32 *)0x2166B8;
                vel.x = randomFloatRange(spread);
                vel.z = randomFloatRange(spread);
                vel.y = riseHeight;
                node = spawnEffectNode(&effectOwner->pos, &vel, ringEffectDef, 0, 0, 0);
                if (node != NULL) {
                    if (node->unkC != NULL) {
                        node->unkC->owner = owner;
                    }
                    ringEffectCount++;
                }
            }
        }
    }
}
