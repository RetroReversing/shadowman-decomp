typedef struct { f32 x, y, z; } Vec80250C2C;
typedef struct {
    s32 active;
    s32 pad4, pad8;
    Vec80250C2C pos;
    s32 unk18;
} Data80250C2C;
typedef struct {
    u8 pad0[0x24];
    Vec80250C2C pos;
    u8 pad30[0x3C];
    Data80250C2C *data;
    u8 pad70;
    s8 unk71;
} Actor80250C2C;
typedef struct {
    s32 unk0;
    s32 unk4;
    Actor80250C2C *actor;
} Node80250C2C;
typedef struct {
    s32 unk0;
    Actor80250C2C *actors[8];
    Vec80250C2C deltas[8];
} Out80250C2C;

Node80250C2C *findNodeByKeyAndId(s32, s32, s32);
extern s32 *gPointBuckets;
extern Actor80250C2C *activeAimTarget;
extern Actor80250C2C levelTarget;

/* Fills the aim target list for an actor: the level target first, then the point target from its bucket, with each delta from the actor. */ /* Fills the aim target list for an actor: the level target first, then the point target from its bucket, with each delta from the actor. */ void fillAimTargets(Actor80250C2C *owner, Out80250C2C *aimList) {
    Actor80250C2C *pointTarget;
    Node80250C2C *node;
    Data80250C2C *data;
    s32 slot;

    aimList->actors[0] = &levelTarget;
    aimList->deltas[0].x = levelTarget.pos.x - owner->pos.x;
    aimList->deltas[0].y = levelTarget.pos.y - owner->pos.y;
    {
        s32 *table = gPointBuckets;
        aimList->deltas[0].z = levelTarget.pos.z - owner->pos.z;
        pointTarget = 0;
        slot = 1;
        node = findNodeByKeyAndId(table[owner->unk71], 2, 0x21F);
    }
    if (node != 0) {
        pointTarget = node->actor;
        data = pointTarget->data;
        activeAimTarget = pointTarget;
        if (data->active != 0) {
            data->active = 0;
            data->unk18 = 0;
            pointTarget->pos = data->pos;
        }
    }
    aimList->actors[slot] = pointTarget;
    aimList->deltas[slot].x = pointTarget->pos.x - owner->pos.x;
    aimList->deltas[slot].y = pointTarget->pos.y - owner->pos.y;
    aimList->deltas[slot].z = pointTarget->pos.z - owner->pos.z;
}
