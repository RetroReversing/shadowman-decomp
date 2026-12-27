typedef struct PuzzleModel PuzzleModel;
typedef struct PuzzleObject PuzzleObject;
typedef struct PuzzleState PuzzleState;

typedef struct {
    f32 x, y, z;
} PuzzleVec;

typedef struct {
    s32 flag[7];
} PuzzleFlags;

typedef struct {
    s16 type;
    s16 pad02;
    PuzzleVec pos;
    f32 unk10, unk14, unk18;
    u8 red, green, blue, pad1f;
    PuzzleVec oldPos;
    PuzzleObject *owner;
    s32 stamp;
    u8 pad34[0x14];
    f32 unk48;
    u8 pad4c[0x10];
} PuzzleEffect;

typedef struct {
    u8 pad00[0x10];
    PuzzleEffect *effects;
} PuzzleRoom;

struct PuzzleState {
    s32 mode, index;
    PuzzleModel *parts[3];
    PuzzleModel *platform, *arm1, *lever, *arm2;
    s8 *sound1, *sound2;
    PuzzleEffect *effect;
    PuzzleVec pos;
    PuzzleModel *emitter;
    f32 brightness, angle, speed;
};

struct PuzzleModel {
    u8 pad00[0x24];
    PuzzleVec pos;
    u8 pad30[4];
    f32 matrix[3][3];
    u8 pad58[0x10];
    s32 *platformState;
    void *state;
    u8 pad70;
    s8 room;
    u8 pad72[8];
    s16 command, group;
    u16 flags;
};

struct PuzzleObject {
    PuzzleObject *next;
    s32 pad04;
    PuzzleModel *model;
    u8 pad0c[8];
    u16 id;
    u16 pad16;
    s32 type;
};

typedef struct {
    s32 mode, index, group;
    u8 ready;
    u8 pad0d[7];
    s32 goal, current;
} PuzzlePart;

extern const PuzzleFlags D_203688;
extern const PuzzleVec D_2036A4;
extern s32 gFragTimeSteps[];
extern s32 activeTeam, stepperMode, activeModelSlot, gLightStamp;
extern PuzzleObject ***gPointBuckets;
extern PuzzleRoom *activeSkin;
extern PuzzleEffect *gFragPool;

extern s32 findFreeFragSlot(void);
extern void resetPointLightState(void *);
extern void updateArmSwingMotion(void *);
extern void applyActorScale(void *);
extern s32 playPositionalSound(s16, s32, s32);
extern s8 *queuePointEffect(s32, s32, u16);
extern void releaseSoundEntry(s8 *);
extern s32 gameFlagIsSet(s32);
extern void setGameFlag(s32);

#define PUZZLE_FLOAT(addr) (*(const f32 *)(addr))

static __inline__ void puzzleTransform(PuzzleVec *out, const PuzzleVec *in, f32 m[3][3]) {
    const f32 x = in->x;
    const f32 y = in->y;
    const f32 z = in->z;
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
}

static __inline__ u32 puzzleByte(f32 value, f32 limit) {
    if (limit <= value) {
        return (s32)(value - limit) | 0x80000000U;
    }
    return (s32)value;
}

void updatePuzzlePlatformSequence(PuzzleObject *object) {
    const PuzzleFlags flags = D_203688;
    PuzzleModel *model = object->model;
    PuzzleState *state = model->state;
    PuzzleObject *node;
    PuzzleModel *partModel;
    PuzzlePart *part;
    PuzzlePart * part_c;
    PuzzleEffect *effect;
    s32 i;
s32 __repair_phase_i;
    s32 room;
    s32 ticks;
    s32 slot;
    f32 angle;
    f32 prevAngle;
    f32 speed;
    f32 initial;
    f32 minSpeed;
    f32 slowDown;
    f32 period;
    f32 mark;

    PuzzleModel *keepPlatform;
    switch (state->mode) {
    case 0:
        state->index = model->command;
        state->speed = PUZZLE_FLOAT(0x2036D0);
        state->angle = (state->index - 1) * PUZZLE_FLOAT(0x2036CC);
        state->mode = 1;
        break;
    case 1:
        node = *gPointBuckets[model->room];
        room = activeModelSlot;
        i = 0;
        while (node != NULL) {
            if (node->type == 2) {
                partModel = node->model;
                switch ((s16)(node->id - 0x130)) {
                case 0:
                    partModel = node->model;
                    part = partModel->state;
                    if (part->group == state->index) {
                        const PuzzleVec offset = D_2036A4;
                        state->parts[part->index] = partModel;
                        puzzleTransform(&state->pos, &offset, partModel->matrix);
                        state->pos.x += partModel->pos.x;
                        state->pos.y += partModel->pos.y;
                        state->pos.z += partModel->pos.z;
                    }
                    break;
                case 2:
                    if (partModel->group == state->index) {
                        state->platform = partModel;
                        i++;
                    }
                    break;
                case 3:
                    if (partModel->group == state->index) {
                        state->arm1 = partModel;
                        activeModelSlot = partModel->room;
                        state->sound1 = queuePointEffect((s32)&partModel->pos, 0x7F, 0x19D);
                        i++;
                    }
                    break;
                case 4:
                    if (partModel->group == state->index) {
                        state->lever = partModel;
                        i++;
                    }
                    break;
                case 5:
                    if (partModel->group == state->index) {
                        state->arm2 = partModel;
                        activeModelSlot = partModel->room;
                        state->sound2 = queuePointEffect((s32)&partModel->pos, 0x7F, 0x19E);
                        i++;
                    }
                    break;
                case 14:
                    if (partModel->command == state->index) {
                        state->effect = NULL;
                        state->emitter = partModel;
                        state->brightness = PUZZLE_FLOAT(0x203714);
                    }
                    break;
                }
            }
            node = node->next;
        }
        activeModelSlot = room;
        if (i != 4) {
            state->mode = 6;
        } else if (!state->parts[0]) {
            state->mode = 6;
        } else if (!state->parts[1]) {
            state->mode = 6;
        } else if (!state->parts[2]) {
            state->mode = 6;
        } else if (gameFlagIsSet(flags.flag[state->index])) {
            for (i = 0; i < 3; i++) {
                part_c = state->parts[i]->state;
                part_c->current = part_c->goal;
            }
            state->mode = 5;
            state->brightness = 0.0f;
            state->angle = PUZZLE_FLOAT(0x203718);
            releaseSoundEntry(state->sound1);
            releaseSoundEntry(state->sound2);
            *state->platform->platformState = 1;
            updateArmSwingMotion(state);
            applyActorScale(state->platform);
        } else {
            state->mode = 3;
        }
        break;
    case 3:
        if (model->command == 3) {
            __repair_phase_i = stepperMode - 1;
            if ((u32)__repair_phase_i < 3U) {
                state->parts[__repair_phase_i]->command = 1;
            }
            model->command = 0;
        }
        {
            f32 cur;
            do { cur = state->speed; } while (0);
            if (cur < PUZZLE_FLOAT(0x20371C)) {
                f32 next = cur + gMotionStep * PUZZLE_FLOAT(0x203720);
                state->speed = next;
                if (PUZZLE_FLOAT(0x20371C) < next) {
                    state->speed = PUZZLE_FLOAT(0x20371C);
                }
            }
        }
        state->angle += state->speed * gMotionStep;
        if (PUZZLE_FLOAT(0x203724) <= state->angle) {
            state->angle -= PUZZLE_FLOAT(0x203724);
        }
        updateArmSwingMotion(state);
        if (((PuzzlePart *)state->parts[0]->state)->ready &&
            ((PuzzlePart *)state->parts[1]->state)->ready &&
            ((PuzzlePart *)state->parts[2]->state)->ready) {
            state->mode = 4;
            playPositionalSound(-1, (s32)&state->arm1->pos, 0);
            playPositionalSound(0x1A5, (s32)&state->arm1->pos, 0);
            releaseSoundEntry(state->sound1);
            releaseSoundEntry(state->sound2);
            setGameFlag(flags.flag[state->index]);
        }
        break;
    case 4:
        ticks = gFragTimeSteps[1];
        if (ticks != 0) {
            minSpeed = PUZZLE_FLOAT(0x203728);
            slowDown = PUZZLE_FLOAT(0x20372C);
            period = PUZZLE_FLOAT(0x203730);
            do {
                speed = state->speed;
                if (minSpeed < speed) {
                    speed -= slowDown;
                    angle = state->angle + speed;
                    state->speed = speed;
                    state->angle = angle;
                    if (period <= angle) {
                        state->angle = angle - period;
                    }
                } else {
                    speed = state->angle;
                    mark = PUZZLE_FLOAT(0x203734);
                    state->angle = speed + minSpeed;
                    if (period <= state->angle) {
                        state->angle -= period;
                    }
                    if (speed < mark && mark <= state->angle) {
                        state->mode = 5;
                        if (state->effect && state->effect->owner == object) {
                            resetPointLightState(state->effect);
                            if (state->emitter) {
                                state->emitter->flags |= 4;
                            }
                        }
                        *state->platform->platformState = 1;
                    }
                }
            } while (--ticks != 0);
        }
        updateArmSwingMotion(state);
        break;
    case 2:
    case 5:
    case 6:
        break;
    }

    if (state->mode != 3 && !(0.0f < state->brightness)) {
        return;
    }
    effect = state->effect;
    if (model->room == activeTeam && gFragPool == activeSkin->effects &&
        (!effect || effect->owner != object)) {
        slot = findFreeFragSlot();
        if (slot != -1) {
            initial = PUZZLE_FLOAT(0x203738);
            effect = &gFragPool[slot];
            state->effect = effect;
            effect->owner = object;
            effect->unk18 = initial;
            effect->unk48 = initial;
            effect->oldPos.x = effect->pos.x;
            effect->oldPos.y = effect->pos.y;
            effect->oldPos.z = effect->pos.z;
            effect->pos.x = state->pos.x;
            effect->pos.y = state->pos.y;
            effect->pos.z = state->pos.z;
            effect->type = 6;
            effect->unk10 = PUZZLE_FLOAT(0x203740);
            effect->unk14 = PUZZLE_FLOAT(0x20373C);
            effect->red = 255;
            effect->green = 255;
            effect->blue = 255;
        }
    }
    if (effect != NULL) {
        effect->stamp = gLightStamp + 1;
        if (state->mode != 3) {
            effect->red = (u32)state->brightness;
            effect->green = (u32)state->brightness;
            effect->blue = (u32)state->brightness;
            state->brightness -= (f32)gFragTimeSteps[1];
            if (state->brightness <= 0.0f) {
                resetPointLightState(state->effect);
                if (state->emitter) {
                    state->emitter->flags |= 4;
                }
            }
        }
    }
}
