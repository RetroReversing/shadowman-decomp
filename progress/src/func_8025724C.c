typedef struct {
    f32 x, y, z;
} Vec5724C;

typedef struct {
    u8 pad00[0x24];
    Vec5724C pos;
    u8 pad30[0x30];
    f32 renderZ;
    u8 pad64[8];
    void *state;
    u8 pad70;
    s8 room;
    u8 pad72[8];
    s16 command;
} Instance5724C;

typedef struct Node5724C {
    struct Node5724C *next, *prev;
    Instance5724C *instance;
    u8 pad0C[8];
    s16 kind;
    s16 status;
    s32 category;
} Node5724C;

typedef struct {
    s32 phase, direction, changeRoom;
    Node5724C *partner;
    Instance5724C *partnerInstance;
    f32 partnerOffset, speed, originZ, targetZ, startZ;
    s32 sound;
} State5724C;

typedef struct {
    s32 phase;
    u8 pad04[0x10];
    s8 active;
} Partner5724C;

typedef struct {
    s8 room[4];
} RoomList5724C;

typedef struct {
    Vec5724C current;
    Vec5724C previous;
} Positions5724C;

extern Vec5724C D_203750;
extern RoomList5724C D_20375C;
extern s32 activeTeam, activeCameraMode, gFragDecaySteps;
extern u32 stepperMode;
extern Vec5724C D_8002DFA8[];
extern Node5724C **gPointBuckets;
extern Node5724C *gSlotState;
extern Instance5724C levelTarget;
extern Positions5724C D_80074F70;
extern Vec5724C D_800751C8, stepperSoundOrigin;

s32 playPositionalSound(s16, s32, s32);
s32 queuePointEffect(Vec5724C *, s32, s32);
void releaseSoundEntry(s32);
void moveNodeToPointBucket(Node5724C *, s32);
void updateObjectSkinZone(Node5724C *);
void setCameraAimPos(Vec5724C *, Vec5724C *, Vec5724C *);

#define F5724C(addr) (*(f32 *)(addr))
#define D5724C(addr) (*(f64 *)(addr))

void func_8025724C(Node5724C *self)
{
    Instance5724C *obj;
    State5724C *state;
    Partner5724C *other;
    Vec5724C stops;
    RoomList5724C rooms;
    stops = D_203750;
    rooms = D_20375C;

    obj = self->instance;
    state = obj->state;
    switch (state->phase) {
    case 0:
        state->phase = 1;
        break;

    case 1: {
        Node5724C *node;
        f32 startZ;
        startZ = obj->pos.z;
        state->startZ = 0.0f;
        state->originZ = startZ;
        node = gPointBuckets[obj->room]->next;
        if (node != NULL && state->partnerInstance == NULL) {
            f64 tolerance;
            (void)&tolerance;
            tolerance = 300.0;
            do {
                if (node->category == 2) {
                    s16 kind;
                    Instance5724C *candidate;
                    kind = node->kind;
                    candidate = node->instance;
                    if (kind == 0x126 &&
                        __builtin_fabs((f64)(candidate->pos.x - obj->pos.x)) < tolerance &&
                        __builtin_fabs((f64)(candidate->pos.z - obj->pos.z)) < tolerance) {
                        state->partnerInstance = candidate;
                        state->partner = node;
                        state->partnerOffset = candidate->pos.z - obj->pos.z;
                    }
                }
                node = node->next;
            } while (node != NULL && state->partnerInstance == NULL);
        }
        if (state->partnerInstance != NULL) {
            state->targetZ = obj->pos.z = state->originZ + stops.z;
            obj->renderZ = obj->pos.z;
            state->partnerInstance->renderZ = state->partnerInstance->pos.z =
                obj->pos.z + state->partnerOffset;
            obj->room = 0xE;
            state->partnerInstance->room = 0xE;
            state->startZ = 0.0f;
            state->direction = 2;
            state->speed = 0.0f;
            state->phase = 2;
        }
        break;
    }

    case 2: {
        s32 command;
        u32 request;
        f32 origin, offset;
        other = state->partnerInstance->state;
        command = obj->command;
        if (command != 3) break;
        request = stepperMode;
        switch (request) {
        case 1:
            other->active = request;
            origin = state->originZ;
            offset = stops.x;
            state->direction = 0;
            goto set_destination;
        case 2:
            other->active = 1;
            origin = state->originZ;
            offset = stops.y;
            state->direction = 1;
set_destination:
            origin += offset;
            state->phase = command;
            state->changeRoom = 0;
            state->targetZ = origin;
            break;
        case 3:
            if (state->direction == 0) {
                f32 destination;
                destination = state->originZ + stops.y;
                state->direction = 1;
                state->phase = command;
                state->targetZ = destination;
                other->active = 1;
                state->changeRoom = 1;
            }
            break;
        case 4:
            if (state->direction == 1) {
                f32 originZ;
                f32 offsetZ;
                originZ = state->originZ;
                offsetZ = stops.x;
                state->direction = 0;
                originZ += offsetZ;
                state->phase = command;
                state->changeRoom = 1;
                state->targetZ = originZ;
                other->active = 1;
            }
            break;
        }
        if (state->phase == 3) {
            playPositionalSound(0x1BB, (s32)&obj->pos, 0);
            state->sound = queuePointEffect(&obj->pos, 0x7F, -1);
        }
        obj->command = 0;
        break;
    }

    case 3: {
        if (state->changeRoom == 1) {
            s32 i;
            s32 room;
            do { do { i = 0; } while (0); } while (0);
            activeCameraMode = 3;
            room = obj->room;
            gSlotState->status = 1;
            activeTeam = room;
            for (; rooms.room[i] >= 0; i++) {
                if (rooms.room[i] == room) break;
            }
            setCameraAimPos(&D_800751C8, rooms.room[i] >= 0 ? &D_8002DFA8[i] : &stepperSoundOrigin, &obj->pos);
        } else {
            s16 command;
            command = obj->command;
            if (command == 3) {
                f32 origin, offset;
                other = state->partnerInstance->state;
                switch (stepperMode) {
    case 1:
        other->active = 1;
        origin = state->originZ;
        offset = stops.x;
        state->direction = 0;
        origin += offset;
        state->phase = command;
        state->changeRoom = 0;
        state->targetZ = origin;
        break;

    case 2:
        other->active = 1;
        origin = state->originZ;
        offset = stops.y;
        state->direction = 1;
        origin += offset;
        state->phase = command;
        state->changeRoom = 0;
        state->targetZ = origin;
        break;

}
                obj->command = 0;
            }
        }
        other = state->partnerInstance->state;
        state->startZ = obj->pos.z;
        if (!state->changeRoom) {
            if (state->direction == 0) {
                if (obj->pos.z < -8000.0f) {
                    obj->renderZ = obj->pos.z = -8000.0f;
                    moveNodeToPointBucket(self, 0xE);
                    moveNodeToPointBucket(state->partner, 0xE);
                }
            } else {
                if (obj->pos.z > -11700.0f) {
                    obj->renderZ = obj->pos.z = -11700.0f;
                    moveNodeToPointBucket(self, 0xE);
                    moveNodeToPointBucket(state->partner, 0xE);
                }
            }
        }

        {
            s32 i;
            for (i = 0; i < gFragDecaySteps; i++) {
                f32 speed;
                speed = (state->targetZ - obj->pos.z) * 0.015625f;
                if (0.0f < speed) {
                    if (8.0f < speed) speed = 8.0f;
                    if (state->speed < speed) state->speed += 0.08f;
                    else state->speed = speed;
                } else {
                    if (speed < -8.0f) speed = -8.0f;
                    if (speed < state->speed) state->speed -= 0.08f;
                    else state->speed = speed;
                }

                obj->renderZ = obj->pos.z = obj->pos.z + state->speed;
                updateObjectSkinZone(self);
                updateObjectSkinZone(state->partner);

                if (__builtin_fabs((f64)(obj->pos.z - state->targetZ)) < 4.0) {
                    other->active = 0;
                    if (state->changeRoom == 1) {
                        activeCameraMode = 0;
                        D_80074F70.current = levelTarget.pos;
                        D_80074F70.previous = D_80074F70.current;
                        gSlotState->status = 2;
                        obj->command = 0;
                        state->phase = 2;
                    } else {
                        obj->command = 0;
                        state->phase = 2;
                        gSlotState->status = 2;
                    }
                    releaseSoundEntry(state->sound);
                    playPositionalSound(0x1BB, (s32)&obj->pos, 0);
                }
                state->partnerInstance->pos.z = obj->pos.z + state->partnerOffset;
                obj->renderZ = obj->pos.z;
                state->partnerInstance->renderZ = state->partnerInstance->pos.z;
            }
        }
        state->startZ = obj->pos.z - state->startZ;
        break;
    }

    case 4:
        other = state->partnerInstance->state;
        gSlotState->status = 2;
        if (__builtin_fabsf(levelTarget.pos.x - obj->pos.x) > 200.0f ||
            __builtin_fabsf(levelTarget.pos.z - obj->pos.z) > 200.0f) {
            if (other->phase == 1) {
                f32 origin, offset;
                other->active = 1;
                obj->command = 0;
                origin = state->originZ;
                offset = stops.z;
                state->direction = 2;
                origin += offset;
                state->changeRoom = 0;
                state->phase = 3;
                state->targetZ = origin;
            }
        }
        break;
    }
}
