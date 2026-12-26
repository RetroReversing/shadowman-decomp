typedef struct N_58CB0 { struct N_58CB0 *next; struct O_58CB0 *unk4; struct O_58CB0 *obj8; u8 padC[8]; s16 type; } N_58CB0;
typedef struct { s32 state; N_58CB0 *target; f32 unk8; s32 unkC; f32 vel; } St_58CB0;
typedef struct O_58CB0 { u8 pad0[0x18]; f32 pos; u8 pad1C[8]; f32 unk24[4]; f32 unk34[14]; St_58CB0 *st; u8 pad70; s8 idx; u8 pad72[8]; s16 unk7A; } O_58CB0;
typedef struct { u8 pad0[8]; O_58CB0 *obj; } A_58CB0;
typedef struct { N_58CB0 *first; } L_58CB0;
extern L_58CB0 **gPointBuckets;
extern s32 gFragTimeSteps[];
void playPositionalSound(s32, void *, s32);
void buildObjectPoseMatrix(void *, void *, void *);
s32 setGameFlag(s32);
s32 gameFlagIsSet(s32);

/* Spring latch: waits for a linked point node (type 0x216) and a trigger flag, then swings
 * the object's position on a damped spring until it settles at zero. */
void updateSpringLatchState(A_58CB0 *actor) {
    O_58CB0 *obj = actor->obj;
    St_58CB0 *latch = obj->st;
    N_58CB0 *node;
    s32 steps;

    switch (latch->state) {
    case 0:
        node = gPointBuckets[obj->idx]->first;
        while (node != 0 && latch->target == 0) {
            if (node->type == 0x216) {
                latch->target = node;
            }
            node = node->next;
        }
        if (latch->target != 0) {
            latch->state = 1;
            latch->unk8 = obj->pos;
            if (gameFlagIsSet(0x9A) != 0) {
                obj->pos = 0.0f;
                latch->state = 4;
                buildObjectPoseMatrix(&obj->pos, obj->unk34, obj->unk24);
            }
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            latch->state = 2;
            latch->vel = 0.0f;
            playPositionalSound(0x1CC, obj->unk24, 0);
        }
        break;
    case 2:
        steps = gFragTimeSteps[1];
        if (steps != 0) {
            f32 stiffness = *(f32 *)0x203854;
            f32 threshold = *(f32 *)0x203858;
            f32 damping = *(f32 *)0x20385C;
            for (; steps != 0; steps--) {
                f32 prevPos;
                latch->vel += -obj->pos * stiffness;
                prevPos = obj->pos;
                obj->pos = prevPos + latch->vel;
                if (prevPos < threshold && threshold <= obj->pos) {
                    latch->target->obj8->unk7A = 1;
                    latch->state = 3;
                    latch->vel = -(latch->vel * damping);
                    setGameFlag(0x9A);
                }
            }
        }
        buildObjectPoseMatrix(&obj->pos, obj->unk34, obj->unk24);
        break;
    case 3:
        steps = gFragTimeSteps[1];
        if (steps != 0) {
            f32 stiffness = *(f32 *)0x203860;
            f32 decay = *(f32 *)0x203864;
            f64 posEpsilon = *(f64 *)0x203868;
            f64 velEpsilon = *(f64 *)0x203870;
            do {
                latch->vel = (latch->vel + -obj->pos * stiffness) * decay;
                obj->pos += latch->vel;
                if (__builtin_fabs(obj->pos) < posEpsilon && __builtin_fabs(latch->vel) < velEpsilon) {
                    obj->pos = 0.0f;
                    latch->state = 4;
                }
            } while (--steps != 0);
        }
        buildObjectPoseMatrix(&obj->pos, obj->unk34, obj->unk24);
        break;
    }
}
