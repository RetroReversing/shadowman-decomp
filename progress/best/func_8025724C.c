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
extern s32 D_8002D2B4, D_800753E4, D_80052774;
extern u32 D_8002D4B4;
extern Vec5724C D_8002DFA8[];
extern Node5724C **D_80030C58;
extern Node5724C *D_80075510;
extern Instance5724C D_80075568;
extern Positions5724C D_80074F70;
extern Vec5724C D_800751C8, D_8007558C;

s32 func_80109318(s16, s32, s32);
s32 func_80109918(Vec5724C *, s32, s32);
void func_80109A1C(s32);
void func_80257138(Node5724C *, s32);
void func_802571C0(Node5724C *);
void func_80263020(Vec5724C *, Vec5724C *, Vec5724C *);

#define F5724C(addr) (*(f32 *)(addr))
#define D5724C(addr) (*(f64 *)(addr))

void func_8025724C(Node5724C *self)
{
    Instance5724C *obj;
    State5724C *state;
    Partner5724C *other;
    Vec5724C stops = D_203750;
    RoomList5724C rooms = D_20375C;

    obj = self->instance;
    state = obj->state;
    switch (state->phase) {
    case 0:
        state->phase = 1;
        break;

    case 1: {
        Node5724C *node;
        f32 startZ = obj->pos.z;
        state->startZ = 0.0f;
        state->originZ = startZ;
        node = D_80030C58[obj->room]->next;
        if (node != NULL && state->partnerInstance == NULL) {
            f64 tolerance = D5724C(0x203778);
            do {
                if (node->category == 2) {
                    s16 kind = node->kind;
                    Instance5724C *candidate = node->instance;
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
        request = D_8002D4B4;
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
                f32 destination = state->originZ + stops.y;
                state->direction = 1;
                state->phase = command;
                state->targetZ = destination;
                other->active = 1;
                state->changeRoom = 1;
            }
            break;
        case 4:
            if (state->direction == 1) {
                f32 originZ = state->originZ;
                f32 offsetZ = stops.x;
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
            func_80109318(0x1BB, (s32)&obj->pos, 0);
            state->sound = func_80109918(&obj->pos, 0x7F, -1);
        }
        obj->command = 0;
        break;
    }

    case 3: {
        if (state->changeRoom == 1) {
            s32 i = 0;
            s32 room;
            D_800753E4 = 3;
            room = obj->room;
            D_80075510->status = 1;
            D_8002D2B4 = room;
            for (; rooms.room[i] >= 0; i++) {
                if (rooms.room[i] == room) break;
            }
            func_80263020(&D_800751C8, rooms.room[i] >= 0 ? &D_8002DFA8[i] : &D_8007558C, &obj->pos);
        } else {
            s16 command = obj->command;
            if (command == 3) {
                f32 origin, offset;
                other = state->partnerInstance->state;
                switch (D_8002D4B4) {
                case 1:
                    other->active = 1;
                    origin = state->originZ;
                    offset = stops.x;
                    state->direction = 0;
                    goto retarget;
                case 2:
                    other->active = 1;
                    origin = state->originZ;
                    offset = stops.y;
                    state->direction = 1;
retarget:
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
            f32 limit;
            if (state->direction == 0) {
                limit = F5724C(0x203780);
                if (obj->pos.z < limit) goto change_room;
            } else {
                limit = F5724C(0x203784);
                if (limit < obj->pos.z) {
change_room:
                    obj->pos.z = limit;
                    obj->renderZ = limit;
                    func_80257138(self, 0xE);
                    func_80257138(state->partner, 0xE);
                }
            }
        }

        if (D_80052774 > 0) {
            s32 i = 0;
            f32 maxSpeed = F5724C(0x203788);
            f32 acceleration = F5724C(0x20378C);
            f32 minSpeed = F5724C(0x203790);
            do {
                f32 speed = (state->targetZ - obj->pos.z) * F5724C(0x203794);
                if (0.0f < speed) {
                    if (maxSpeed < speed) speed = maxSpeed;
                    if (state->speed < speed) state->speed += acceleration;
                    else state->speed = speed;
                } else {
                    if (speed < minSpeed) speed = minSpeed;
                    if (speed < state->speed) state->speed -= acceleration;
                    else state->speed = speed;
                }

                obj->renderZ = obj->pos.z = obj->pos.z + state->speed;
                func_802571C0(self);
                func_802571C0(state->partner);

                if (__builtin_fabs((f64)(obj->pos.z - state->targetZ)) < D5724C(0x203798)) {
                    other->active = 0;
                    if (state->changeRoom == 1) {
                        D_800753E4 = 0;
                        D_80074F70.current = D_80075568.pos;
                        D_80074F70.previous = D_80074F70.current;
                        D_80075510->status = 2;
                        obj->command = 0;
                        state->phase = 2;
                    } else {
                        obj->command = 0;
                        state->phase = 2;
                        D_80075510->status = 2;
                    }
                    func_80109A1C(state->sound);
                    func_80109318(0x1BB, (s32)&obj->pos, 0);
                }
                state->partnerInstance->pos.z = obj->pos.z + state->partnerOffset;
                obj->renderZ = obj->pos.z;
                state->partnerInstance->renderZ = state->partnerInstance->pos.z;
            } while (++i < D_80052774);
        }
        state->startZ = obj->pos.z - state->startZ;
        break;
    }

    case 4:
        other = state->partnerInstance->state;
        D_80075510->status = 2;
        if (__builtin_fabsf(D_80075568.pos.x - obj->pos.x) > F5724C(0x2037A0) ||
            __builtin_fabsf(D_80075568.pos.z - obj->pos.z) > F5724C(0x2037A0)) {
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
