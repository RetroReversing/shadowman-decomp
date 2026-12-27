typedef struct {
    f32 x, y, z;
} Vec50;

typedef struct {
    u32 state;
    s32 slots[8];
    u8 pad24[0x60];
    s32 timer;
    Vec50 saved;
} State50;

typedef struct {
    u8 pad00[0xC];
    Vec50 velocity;
    u8 pad18[0xC];
    Vec50 position;
    u8 pad30[0x38];
    s32 *selection;
    State50 *state;
    u8 pad70[0xA];
    s16 selected;
} Entity50;

typedef struct {
    u8 pad00[8];
    Entity50 *entity;
} Actor50;

typedef struct {
    s32 level, area, alternate;
} Entry50;

typedef struct {
    Entry50 entries[4];
} Table50;

extern Table50 D_20321C;
extern Vec50 D_8002DCC8[];
extern Entity50 levelTarget;
extern Vec50 D_80074F70;
extern State50 *D_80072D10;
extern s32 currentLevel, D_800305A4, D_8002D4B0, slotPhase, savedSlotValue, slotBaseValue;
extern s8 levelTargetMode;
extern struct { s32 mode, area; } spawnTriggersDisabled;
extern s32 gFragDecaySteps;
extern void *D_80072C48;
extern void updateActiveCamera(void);
extern void fillAimTargets(Entity50 *, State50 *);
extern void addOriginOffsetToSlots(Entity50 *, State50 *);
extern void loadLevelEntry(s32);
extern s32 playPositionalSound(s16, Vec50 *, s32);
extern void *queuePointEffect(Vec50 *, s32, u16);
extern void releaseSoundEntry(void *);
extern void resetLevelRuntime(void);

void func_80250E38(Actor50 *arg0) {
    Table50 table = D_20321C;
    Entity50 *entity = arg0->entity;
    State50 *state = entity->state;
    s32 *selection = entity->selection;
    s32 index = -1;
    s32 i;
    s32 ticks;
    s32 mode;
    f32 x;
    f32 z;
    f32 after;
    f32 min;
f32 __repair_phase_min;
    f32 max;
    f32 scale;
    f32 radius;
    f64 epsilon;

    switch (currentLevel) {
    case 6: index = 0; break;
    case 7: index = 1; break;
    case 8: index = 2; break;
    case 10: index = 3; break;
    }

    if (index == -1)
        return;
    if (spawnTriggersDisabled.mode == 1 && spawnTriggersDisabled.area != table.entries[index].area &&
        spawnTriggersDisabled.area != table.entries[index].alternate)
        return;

    if (state->state == 0) {
        D_80072D10 = state;
        if (D_800305A4 == table.entries[index].level &&
            levelTargetMode == table.entries[index].area) {
            state->state = 3;
            state->timer = 0;
        } else {
            state->state = 1;
        }
        *selection = 0;
    }
    switch (state->state) {
    case 1:
        index = entity->selected;
        if (index == state->state) {
            if (savedSlotValue < 3) {
                slotPhase = index;
                slotBaseValue = savedSlotValue;
                savedSlotValue = 5;
                updateActiveCamera();
            }
            if (D_8002D4B0 == 2) {
                state->timer = 20;
                state->state = 4;
                if (savedSlotValue < 3) {
                    slotPhase = index;
                    slotBaseValue = savedSlotValue;
                    savedSlotValue = 5;
                    updateActiveCamera();
                }
                *selection = index;
                playPositionalSound(0x188, &entity->position, 0);
            }
        }
        return;
    case 4:
        state->timer -= gFragDecaySteps;
        if (state->timer <= 0) {
            fillAimTargets(entity, state);
            state->state = 2;
            state->saved = D_8002DCC8[index];
            loadLevelEntry(0);
            entity->selected = 0;
            playPositionalSound(0x186, &entity->position, 0);
            D_80072C48 = queuePointEffect(&entity->position, 0x7F, 0x185);
        }
        return;
    case 2:
        if (savedSlotValue == 5)
            savedSlotValue = slotBaseValue;
        i = 0;
        if (gFragDecaySteps > 0) {
            min = *(f32 *)0x20324C;
            max = *(f32 *)0x203250;
            do {
                entity->velocity.x += state->saved.x;
                entity->velocity.z += state->saved.z;
                if (entity->velocity.x < min)
                    entity->velocity.x = min;
                else if (max < entity->velocity.x)
                    entity->velocity.x = max;
                if (entity->velocity.z < min)
                    entity->velocity.z = min;
                else if (max < entity->velocity.z)
                    entity->velocity.z = max;
                entity->position.x += entity->velocity.x;
                entity->position.z += entity->velocity.z;
                i++;
            } while (i < gFragDecaySteps);
        }
        break;
    case 3:
        if (state->timer == 0) {
            fillAimTargets(entity, state);
            mode = currentLevel;
            state->saved = entity->position;
            switch (mode) {
            case 6:
            case 10:
                entity->position.z += *(f32 *)0x203254;
                break;
            case 8:
                entity->position.z -= *(f32 *)0x203258;
                break;
            case 7:
                entity->position.x += *(f32 *)0x20325C;
                break;
            }
            D_80072C48 = queuePointEffect(&entity->position, 0x7F, 0x185);
            state->timer = 1;
            return;
        }
        x = state->saved.x - entity->position.x;
        z = state->saved.z - entity->position.z;
        min = x * x;
        min += z * z;
        i = 0;
        if (gFragDecaySteps > 0) {
            scale = *(f32 *)0x203260;
            max = *(f32 *)0x203264;
            __repair_phase_min = *(f32 *)0x203268;
            do {
                x = (state->saved.x - entity->position.x) * scale;
                entity->velocity.x = x;
                if (max < x)
                    entity->velocity.x = max;
                else if (x < __repair_phase_min)
                    entity->velocity.x = __repair_phase_min;
                entity->position.x += entity->velocity.x;
                z = (state->saved.z - entity->position.z) * scale;
                entity->velocity.z = z;
                if (max < z)
                    entity->velocity.z = max;
                else if (z < __repair_phase_min)
                    entity->velocity.z = __repair_phase_min;
                entity->position.z += entity->velocity.z;
                i++;
            } while (i < gFragDecaySteps);
        }
        x = state->saved.x - entity->position.x;
        z = state->saved.z - entity->position.z;
        after = x * x + z * z;
        radius = *(f32 *)0x20326C;
        if (radius < min && after <= radius)
            playPositionalSound(0x187, &entity->position, 0);
        epsilon = *(f64 *)0x203270;
        if (__builtin_fabs((f64)entity->velocity.z) < epsilon &&
            __builtin_fabs((f64)entity->velocity.x) < epsilon) {
            entity->position = state->saved;
            addOriginOffsetToSlots(entity, state);
            for (i = 7; i >= 0; i--)
                state->slots[i] = 0;
            state->state = 1;
            releaseSoundEntry(D_80072C48);
            resetLevelRuntime();
            D_80074F70 = levelTarget.position;
            return;
        }
        break;
    default:
        return;
    }
    addOriginOffsetToSlots(entity, state);
}
