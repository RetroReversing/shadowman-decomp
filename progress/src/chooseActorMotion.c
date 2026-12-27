typedef struct { f32 x, y, z; } Vec8028702C;
typedef struct { u8 a, b, c; } Weights8028702C;
typedef struct { u8 unk0; u8 unk1; u8 pad2[2]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[0x110]; Weights8028702C *weights; } Obj8028702C;
void func_8010D6D8(s32 *, void *, u16 *);
void *pickMotionEntry(void *, s32 *, u16);
s32 isPlayerOutOfWeaponRange(void);
u32 randomInt(void);
void mtxMulPoint(f32, f32, f32, void *, void *);
extern char D_8003489C[];
extern char D_800348E0[];
extern char D_80034924[];
extern char D_80034974[];
extern char D_80034A58[];
extern char D_80034A90[];
extern char D_80034AC8[];
extern char D_80034B00[];
extern char D_8007559C[];

/* Chooses a motion table for an actor: rolls against its weight buckets, collects the candidate entries for that bucket and motion kind, then picks one. */
void *chooseActorMotion(Obj8028702C *actor) {
    s32 candidates[20];
    Vec8028702C dir;
    u16 candidateCount;
    Weights8028702C *weights;
    u8 motionKind;
    s32 weightTotal;
    u32 roll;
    void *motion;

    candidateCount = 0;
    if (actor->unk1 == 0) {
        return D_80034A90;
    }
    motionKind = isPlayerOutOfWeaponRange();
    weights = actor->weights;
    weightTotal = weights->a + weights->b + weights->c;
    roll = (s32)randomInt() % weightTotal;
    if (roll < weights->a) {
        switch (motionKind) {
        case 0:
            func_8010D6D8(candidates, D_8003489C, &candidateCount);
            func_8010D6D8(candidates, D_800348E0, &candidateCount);
            func_8010D6D8(candidates, D_80034924, &candidateCount);
            break;
        case 1:
            mtxMulPoint(0.0f, 0.0f, 1.0f, &dir, D_8007559C);
            if (dir.x * actor->unk4 + dir.z * actor->unkC < 0.0f || (s32)randomInt() % 8 == 1) {
                func_8010D6D8(candidates, D_80034A90, &candidateCount);
            } else {
                func_8010D6D8(candidates, D_80034B00, &candidateCount);
            }
            func_8010D6D8(candidates, D_80034974, &candidateCount);
            break;
        }
    } else if (roll < weights->a + weights->b) {
        switch (motionKind) {
        case 0:
            func_8010D6D8(candidates, D_80034A58, &candidateCount);
            break;
        case 1:
            func_8010D6D8(candidates, D_80034974, &candidateCount);
            break;
        }
    } else if (roll < weights->a + weights->b + weights->c) {
        func_8010D6D8(candidates, D_80034AC8, &candidateCount);
    }
    motion = pickMotionEntry(actor, candidates, candidateCount);
    if (motion == NULL) {
        motion = D_80034B00;
    }
    return motion;
}
