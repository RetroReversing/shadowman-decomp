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

Node80250C2C *func_80239730(s32, s32, s32);
extern s32 *gPointBuckets;
extern Actor80250C2C *D_80072CAC;
extern Actor80250C2C effectAnchor;

void func_80250C2C(Actor80250C2C *self, Out80250C2C *out) {
    Actor80250C2C *found;
    Node80250C2C *node;
    Data80250C2C *data;
    s32 i;

    out->actors[0] = &effectAnchor;
    out->deltas[0].x = effectAnchor.pos.x - self->pos.x;
    out->deltas[0].y = effectAnchor.pos.y - self->pos.y;
    {
        s32 *table = gPointBuckets;
        out->deltas[0].z = effectAnchor.pos.z - self->pos.z;
        found = 0;
        i = 1;
        node = func_80239730(table[self->unk71], 2, 0x21F);
    }
    if (node != 0) {
        found = node->actor;
        data = found->data;
        D_80072CAC = found;
        if (data->active != 0) {
            data->active = 0;
            data->unk18 = 0;
            found->pos = data->pos;
        }
    }
    out->actors[i] = found;
    out->deltas[i].x = found->pos.x - self->pos.x;
    out->deltas[i].y = found->pos.y - self->pos.y;
    out->deltas[i].z = found->pos.z - self->pos.z;
}
