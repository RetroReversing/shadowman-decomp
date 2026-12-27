typedef struct {
    f32 x, y, z;
} Vec48D18;

typedef struct {
    s32 mode;
    u8 pad04[4];
    void *track;
    f32 time;
    Vec48D18 position, previous;
} TrackPlayer48D18;

typedef struct {
    u8 pad00[4];
    f32 y;
    u8 pad08[0x20];
    f32 height;
    u8 pad2C[0x38];
    u8 *matrix;
    u8 pad68[4];
    TrackPlayer48D18 *player;
    u8 pad70;
    s8 listIndex;
    u8 pad72[8];
    s16 trigger, enabled;
} Actor48D18;

typedef struct Entry48D18 {
    struct Entry48D18 *next;
    u8 pad04[4];
    Actor48D18 *actor;
    u8 pad0C[8];
    s16 id;
    u8 pad16[2];
    s32 type;
} Entry48D18;

typedef struct {
    s32 mode, active, selection;
    Actor48D18 *actors[2];
    Actor48D18 *owner;
} State48D18;

typedef struct {
    u8 pad00[8];
    Actor48D18 *actor;
} Object48D18;

extern State48D18 D_80073330;
extern State48D18 *D_80073324;
extern Entry48D18 ***gPointBuckets;
extern u8 D_8002DC50, objectUpdatesPaused;
extern u32 D_8002D4B0;
extern void *D_8003001C[], *D_80030030[];
extern s32 D_80072C20;
extern u8 animSlotIndices[], levelTarget[], stepperSoundOrigin[];

s32 playPositionalSound(s16, s32, s32);
void stopSoundHandle(s32);
void sampleKeyTrack(void *, f32, Vec48D18 *);
void computeModelBounds(void *, void *);
void applyActorScale(Actor48D18 *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void armShotStepScale(Object48D18 *);
void playIdleChirp(void);
s32 gameFlagIsSet(s32);
s32 findFragmentImpact(void *);
void updateFragmentImpact(void *, s32);
void resetLevelRuntime(void);
void loadLevelEntry(s32);

#define ACTOR_POS(actor) ((u8 *)(actor) + 0x24)

static inline f32 endTime48D18(void) {
    u8 *root = *(u8 **)0x2080BC;
    u8 *data = *(u8 **)(root + 0x24);
    u8 *track = *(u8 **)(data + 0x10);
    return (f32)(*(u16 *)(track + 8) - 10);
}

static inline void startTrack48D18(State48D18 *state, TrackPlayer48D18 *player, s32 sel, void *trk, Object48D18 *object) {
    state->selection = sel;
    D_80073330.mode = 2;
    player->track = trk;
    player->time = 0.0f;
    player->mode = 2;
    sampleKeyTrack(player->track, player->time, &player->position);
    player->previous = player->position;
    armShotStepScale(object);
}

void func_80248D18(Object48D18 *object) {
    State48D18 *state = &D_80073330;
    Actor48D18 *actor = object->actor;
    TrackPlayer48D18 *player = actor->player;
    s32 i;
s32 n;
    s32 trigger;
    s32 handle;
    s32 selection;
    u8 *position_1;
    u8 *position_2;
    u8 *position_3;
u8 *__repair_phase_position;
    Actor48D18 *other;
    Actor48D18 *other_1;
    Actor48D18 *other_2;
    Entry48D18 *entry;
    Actor48D18 **out;

    s32 mode;

    if (objectUpdatesPaused != 0) {
        s16 trig = actor->trigger;
        if (trig == 1) {
            if (state != NULL) {
                D_80073330.mode = trig;
                state->active = state->selection;
            }
            actor->trigger = 0;
            if (D_8002DC50 != 0) {
                resetLevelRuntime();
                D_8002DC50 = 0;
            }
            playPositionalSound(0x163, (s32)ACTOR_POS(actor), 0);
            stopSoundHandle(D_80072C20);
        }
        return;
    }

    mode = D_80073330.mode;
    if (mode == 1) goto modeOne;
    if (mode == 0) goto modeZero;
    i = 0;
    if (mode == 2) goto modeTwo;
    return;
modeZero:
        entry = *gPointBuckets[actor->listIndex];
        n = 0;
        while (entry != NULL && n < 2) {
            if (entry->type == 2) {
                other_1 = entry->actor;
                if (entry->id == 0x1B2 && other_1->enabled == 1) {
                    state->actors[n++] = other_1;
                }
            }
            entry = entry->next;
        }
        other = state->actors[0];
        if (other->height > state->actors[1]->height) {
            state->actors[0] = state->actors[1];
            state->actors[1] = other;
        }
        if ((u32)(findFragmentImpact(ACTOR_POS(state->actors[0])) + 1) < 2U) {
            state->selection = 0;
            state->active = 0;
            state->mode = 1;
            updateFragmentImpact(ACTOR_POS(state->actors[0]), 0);
            state->owner = actor;
        } else {
            player->time = endTime48D18();
            state->selection = 1;
            state->active = 1;
            state->mode = 1;
            state->owner = actor;
            sampleKeyTrack(player->track, player->time, &player->position);
            player->previous = player->position;
            actor->height += player->position.y;
            actor->y += player->position.y;
            applyActorScale(actor);
            computeModelBounds(actor->matrix, actor->matrix + 0xC);
        }
        D_80073324 = state;
        return;

modeOne:
        trigger = actor->trigger;
        if (trigger != D_80073330.mode) {
            return;
        }
        if (gameFlagIsSet(0xA7) == 0) {
            if (D_8002D4B0 - 1 < 2U) {
                playPositionalSound(0x156, (s32)stepperSoundOrigin, 0);
            }
            playIdleChirp();
            actor->trigger = 0;
            return;
        }
        switch (D_8002D4B0) {
        case 1:
            playPositionalSound(0x156, (s32)stepperSoundOrigin, 0);
            if (state->active == trigger) {
                startTrack48D18(state, player, 0, D_80030030[0], object);
                position_1 = ACTOR_POS(actor);
                playPositionalSound(0x162, (s32)position_1, 0);
            handle = playPositionalSound(0x160, (s32)position_1, 1);
            selection = 0; 
            D_80072C20 = handle;
            updateFragmentImpact(ACTOR_POS(state->actors[0]), selection);
            break;
            }
            if (state->actors[0]->player->mode == 0) {
                state->actors[0]->player->mode = trigger;
                playPositionalSound(0x15E, (s32)ACTOR_POS(state->actors[0]), 0);
            }
            break;

        case 2:
            playPositionalSound(0x156, (s32)stepperSoundOrigin, 0);
            if (state->active == 0) {
                startTrack48D18(state, player, trigger, D_8003001C[0], object);
                position_2 = ACTOR_POS(actor);
                playPositionalSound(0x162, (s32)position_2, 0);
                handle = playPositionalSound(0x160, (s32)position_2, 1);
                selection = 1;
                D_80072C20 = handle;
            updateFragmentImpact(ACTOR_POS(state->actors[0]), selection);
            break;
            }
            if (state->actors[1]->player->mode == 0) {
                state->actors[1]->player->mode = trigger;
                playPositionalSound(0x15E, (s32)ACTOR_POS(state->actors[1]), 0);
            }
            break;

        case 3:
            startTrack48D18(state, player, trigger, D_8003001C[0], object);
            loadLevelEntry(5);
            position_3 = ACTOR_POS(actor);
            D_8002DC50 = trigger;
            playPositionalSound(0x162, (s32)position_3, 0);
            handle = playPositionalSound(0x160, (s32)position_3, 1);
            selection = 1;
            D_80072C20 = handle;
            updateFragmentImpact(ACTOR_POS(state->actors[0]), selection);
            break;

        case 4:
            startTrack48D18(state, player, 0, D_80030030[0], object);
            loadLevelEntry(6);
            __repair_phase_position = ACTOR_POS(actor);
            D_8002DC50 = trigger; 
            playPositionalSound(0x162, (s32)__repair_phase_position, 0);
            handle = playPositionalSound(0x160, (s32)__repair_phase_position, 1);
            selection = 0; 
            D_80072C20 = handle;
            updateFragmentImpact(ACTOR_POS(state->actors[0]), selection);
            break;
        }
        actor->trigger = 0;
        return;

modeTwo:
        for (; i < 2; i++) {
            other_2 = *((state->actors) + i);
            if ((u32)(other_2->player->mode - 1) < 2U) {
                other_2->player->mode = 3;
                playPositionalSound(0x15D, (s32)ACTOR_POS(*((state->actors) + i)), 0);
                queueEffectRequest(levelTarget, animSlotIndices, 0, 10, 40, 2);
            }
        }
        if (endTime48D18() <= player->time) {
            state->mode = 1;
            state->active = state->selection;
            actor->trigger = 0;
            if (D_8002DC50 != 0) {
                resetLevelRuntime();
                D_8002DC50 = 0;
            }
            playPositionalSound(0x163, (s32)ACTOR_POS(actor), 0);
            stopSoundHandle(D_80072C20);
        }
}
