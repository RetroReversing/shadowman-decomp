typedef struct Node { struct Node *source; s32 unk4; s32 (*setParam)(struct Node *, s32, void *); } Node;
typedef struct { Node *source; u8 pad4[0x14]; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; } S0;

/* Sets one parameter on a resample filter node. Some IDs are handled locally and reset state; any other ID is forwarded to the source node. */ s32 resampleFilterSetParam(void *node, s32 paramId, void *value) {
    S0 *state = (S0 *)node;
    Node *base = (Node *)node;

    switch (paramId) {
    case 1:
        base->source = (Node *)value;
        break;
    case 4:
        state->unk20 = 0;
        state->unk24 = 1;
        state->unk30 = 0;
        state->unk1C = 0;
        if (base->source) {
            (*base->source->setParam)(base->source, 4, 0);
        }
        break;
    case 9:
        state->unk30 = 1;
        if (base->source) {
            (*base->source->setParam)(base->source, 9, 0);
        }
        break;
    case 7:
        state->unk18 = (s32)value;
        break;
    case 8:
        state->unk1C = 1;
        break;
    default:
        if (base->source) {
            (*base->source->setParam)(base->source, paramId, value);
        }
        break;
    }
    return 0;
}
