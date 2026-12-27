typedef struct { s32 x, y, z; } OwnerPos;
typedef struct { s32 mode; s32 x; s32 y; OwnerPos pos; s32 unk18; } PositionState;
typedef struct { u8 pad00[0x24]; OwnerPos pos; u8 pad30[0x3C]; PositionState *state; } OwnerObject;
typedef struct { u8 pad00[8]; OwnerObject *owner; } PositionLink;

/* In mode 0, latches the owner's X/Y as integers and its position vector into the state, then moves the state to mode 1. */
void initOwnerPositionState(PositionLink *link) {
    OwnerObject *owner = link->owner;
    PositionState *state = owner->state;
    if (state->mode == 0) {
        state->x = (s32)*(f32 *)&owner->pos.y;
        state->mode = 1;
        state->y = (s32)*(f32 *)&owner->pos.z;
        state->unk18 = 0;
        state->pos = owner->pos;
    }
}
