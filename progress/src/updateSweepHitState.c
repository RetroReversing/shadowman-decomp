#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef struct {
    u8 pad00[8];
    s32 entriesBase;
} SweepTarget;

typedef struct {
    u8 pad00[8];
    SweepTarget *target;
    u8 pad0C[0x1C];
    f32 hitCount;
    u8 pad2C[0x18];
    s32 entryIndex;
    u8 pad48[0xA];
    s16 kind;
} SweepHit;

typedef struct {
    u8 pad00[0x1C];
    u16 score;
    u8 pad1E[0x37];
    u8 flag;
    s8 lookup;
} SweepState;

s8 func_802BA180();
extern f32 gSweepHitScores[];

/* Adds the score for one sweep hit to the sweep state: a fixed table entry for consecutive hits of kind 2, otherwise the target's own entry. Copies the hit's low kind byte as a flag and a lookup byte for the target. */
void updateSweepHitState(SweepState *state, s32 arg1, SweepHit *hit) {
    s32 scoreInt;
    SweepTarget *target;
    f32 score;
    s32 tableIndex;
    s32 hitCountInt;

    target = hit->target;
    if (target != NULL) {
        if (hit->kind == 2) {
            hitCountInt = (s32) hit->hitCount;
            tableIndex = hitCountInt - 1;
            if (tableIndex >= 0xA) {
                score = 0.0f;
            } else if (hitCountInt > 0) {
                score = gSweepHitScores[tableIndex];
            } else {
                goto block_6;
            }
        } else {
block_6:
            score = *(f32 *)(target->entriesBase + hit->entryIndex * 0x50 + 0x10);
        }
        scoreInt = (s32) score;
        state->score = (u16)(state->score + ((u16 *)&scoreInt)[1]);
        state->flag = ((u8 *)hit)[0x53];
        state->lookup = func_802BA180(hit->kind, target);
    }
}
