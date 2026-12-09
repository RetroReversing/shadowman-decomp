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
extern Entry48D18 ***D_80030C58;
extern u8 D_8002DC50, D_8007DB98;
extern u32 D_8002D4B0;
extern void *D_8003001C, *D_80030030;
extern s32 D_80072C20;
extern u8 D_80075518[], D_80075568[], D_8007558C[];

s32 func_80109318(s16, s32, s32);
void func_80109A78(s32);
void func_80231198(void *, f32, Vec48D18 *);
void func_80231380(void *, void *);
void func_8023B094(Actor48D18 *);
void func_8023DF7C(void *, void *, s32, s32, s32, s32);
void func_80247600(Object48D18 *);
void func_80248C84(void);
s32 func_8026E2F4(s32);
s32 func_8026E698(void *,  Actor48D18 **);
void func_8026E82C(void *, s32);
void func_802D1C9C(void);
void func_802D2B40(s32);

#define ACTOR_POS(actor) ((u8 *)(actor) + 0x24)

static inline f32 endTime48D18(void) {
    u8 *root = *(u8 **)0x2080BC;
    u8 *data = *(u8 **)(root + 0x24);
    u8 *track = *(u8 **)(data + 0x10);
    return (f32)(*(u16 *)(track + 8) - 10);
}

static inline void startTrack48D18(State48D18 *state, TrackPlayer48D18 *player,
                                  s32 selection, void *track, Object48D18 *object) {
    state->selection = selection;
    D_80073330.mode = 2;
    player->time = 0.0f;
    player->mode = 2;
    player->track = track;
    func_80231198(track, player->time, &player->position);
    player->previous = player->position;
    func_80247600(object);
}

void func_80248D18(Object48D18 *object) {
    State48D18 *state = &D_80073330;
    Actor48D18 *actor = object->actor;
    TrackPlayer48D18 *player = actor->player;
    s32 i;
s32 __repair_phase_i;
    int trigger ;
    s32 handle;
    s32 selection;
    u8 *position_1;
    u8 *position_2;
    u8 *position_3;
u8 *__repair_phase_position;
    Actor48D18 *other;
    Entry48D18 *entry;
    Actor48D18 **out;

    s32 mode;

    if (D_8007DB98 != 0) {
        int trigger_a1;
        trigger_a1 = actor->trigger;
        if (trigger_a1 == 1) {
            if (state != NULL) {
                D_80073330.mode = trigger_a1;
                state->active = state->selection;
            }
            actor->trigger = 0;
            { if (D_8002DC50 != 0) {
                func_802D1C9C();
                D_8002DC50 = 0;
            }
            func_80109318(0x163, (s32)ACTOR_POS(actor), 0);
            func_80109A78(D_80072C20); return; }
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
        out = state->actors;
        entry = *D_80030C58[actor->listIndex];
        __repair_phase_i = 0;
        while (entry != NULL) {
            if (__repair_phase_i >= 2) {
                break;
            }
            if (entry->type == 2) {
                other = entry->actor;
                if (entry->id == 0x1B2 && other->enabled == 1) {
                    *out++ = other;
                    __repair_phase_i++;
                }
            }
            entry = entry->next;
        }
        other = state->actors[0];
        if (other->height > state->actors[1]->height) {
            state->actors[0] = state->actors[1];
            state->actors[1] = other;
        }
        if ((u32)(func_8026E698(ACTOR_POS(state->actors[0]),  out) + 1) < 2U) {
            state->selection = 0;
            state->active = 0;
            state->mode = 1;
            func_8026E82C(ACTOR_POS(state->actors[0]), 0);
            state->owner = actor;
        } else {
            player->time = endTime48D18();
            state->selection = 1;
            state->active = 1;
            state->mode = 1;
            state->owner = actor;
            func_80231198(player->track, player->time, &player->position);
            player->previous = player->position;
            actor->height += player->position.y;
            actor->y += player->position.y;
            func_8023B094(actor);
            func_80231380(actor->matrix, actor->matrix + 0xC);
        }
        D_80073324 = state;
        return;

modeOne:
        trigger = actor->trigger;
        if (trigger != D_80073330.mode) {
            return;
        }
        if (func_8026E2F4(0xA7) == 0) {
            if (D_8002D4B0 - 1 < 2U) {
                func_80109318(0x156, (s32)D_8007558C, 0);
            }
            func_80248C84();
            actor->trigger = 0;
            return;
        }
        switch (D_8002D4B0) {
        case 1:
            func_80109318(0x156, (s32)D_8007558C, 0);
            if (state->active == trigger) {
                startTrack48D18(state, player, 0, D_80030030, object);
                position_1 = ACTOR_POS(actor);
                func_80109318(0x162, (s32)position_1, 0);
            handle = func_80109318(0x160, (s32)position_1, 1);
            selection = 0; 
            D_80072C20 = handle;
            func_8026E82C(ACTOR_POS(state->actors[0]), selection);
            break;
            }
            if (state->actors[0]->player->mode == 0) {
                state->actors[0]->player->mode = trigger;
                func_80109318(0x15E, (s32)ACTOR_POS(state->actors[0]), 0);
            }
            break;

        case 2:
            func_80109318(0x156, (s32)D_8007558C, 0);
            if (state->active == 0) {
                startTrack48D18(state, player, trigger, D_8003001C, object);
                position_2 = ACTOR_POS(actor);
                func_80109318(0x162, (s32)position_2, 0);
                handle = func_80109318(0x160, (s32)position_2, 1);
                selection = 1;
                D_80072C20 = handle;
            func_8026E82C(ACTOR_POS(state->actors[0]), selection);
            break;
            }
            if (state->actors[1]->player->mode == 0) {
                state->actors[1]->player->mode = trigger;
                func_80109318(0x15E, (s32)ACTOR_POS(state->actors[1]), 0);
            }
            break;

        case 3:
            startTrack48D18(state, player, trigger, D_8003001C, object);
            func_802D2B40(5);
            position_3 = ACTOR_POS(actor);
            D_8002DC50 = trigger;
            func_80109318(0x162, (s32)position_3, 0);
            handle = func_80109318(0x160, (s32)position_3, 1);
            selection = 1;
            D_80072C20 = handle;
            func_8026E82C(ACTOR_POS(state->actors[0]), selection);
            break;

        case 4:
            startTrack48D18(state, player, 0, D_80030030, object);
            func_802D2B40(6);
            __repair_phase_position = ACTOR_POS(actor);
            D_8002DC50 = trigger; 
            func_80109318(0x162, (s32)__repair_phase_position, 0);
            handle = func_80109318(0x160, (s32)__repair_phase_position, 1);
            selection = 0; 
            D_80072C20 = handle;
            func_8026E82C(ACTOR_POS(state->actors[0]), selection);
            break;
        }
        actor->trigger = 0;
        return;

modeTwo:
        for (; i < 2; i++) {
            other = *((state->actors) + i);
            if ((u32)(other->player->mode - 1) < 2U) {
                other->player->mode = 3;
                func_80109318(0x15D, (s32)ACTOR_POS(*((state->actors) + i)), 0);
                func_8023DF7C(D_80075568, D_80075518, 0, 10, 40, 2);
            }
        }
        if (endTime48D18() <= player->time) {
            state->mode = 1;
            state->active = state->selection;
            actor->trigger = 0;
            if (D_8002DC50 != 0) {
                func_802D1C9C();
                D_8002DC50 = 0;
            }
            func_80109318(0x163, (s32)ACTOR_POS(actor), 0);
            func_80109A78(D_80072C20);
        }
}
