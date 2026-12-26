typedef struct { f32 x, y, z; } Vec;
typedef struct Obj Obj;
typedef struct { s32 state; s32 mode; s32 handle; Obj *target; } Data;
struct Obj {
    u8 pad0[0x24];
    Vec pos;
    u8 pad30[0x3C];
    Data *data;
    u8 pad70;
    s8 unk71;
    u8 pad72[8];
    s16 unk7A;
};
typedef struct Node {
    struct Node *next;
    s32 pad4;
    Obj *obj;
    s32 padC[2];
    s16 id;
    s16 pad16;
    s32 type;
} Node;
typedef struct { u8 pad0[8]; Obj *obj; } Arg;
s32 playPositionalSound(s32, Vec *, s32);
void stopSoundHandle(s32);
f32 func_8023B800(Vec *, Vec *);
extern Node ***gPointBuckets;

void func_8024A750(Arg *arg0) {
    Obj *obj = arg0->obj;
    Data *data = obj->data;
    Obj *found = NULL;
    f32 best = 0.0f;

    switch (data->state) {
    case 0: {
        Node *node;
        for (node = *gPointBuckets[obj->unk71]; node != NULL; node = node->next) {
            if (node->type == 2 && node->id == 0x151) {
                f32 d;
                found = node->obj;
                d = func_8023B800(&obj->pos, &found->pos);
                if (data->target == NULL || d < best) {
                    data->target = found;
                    best = d;
                }
            }
        }
        if (found != NULL) {
            s32 mode = obj->unk7A;
            data->state = 1;
            data->target = found;
            data->mode = mode;
            obj->unk7A = 0;
        }
        break;
    }
    case 1:
        if (obj->unk7A == 1) {
            switch (data->mode) {
            case 0:
                playPositionalSound(0xDB, &obj->pos, 0);
                data->handle = playPositionalSound(0xE3, &obj->pos, 1);
                data->state = 2;
                break;
            case 1:
                playPositionalSound(-1, &obj->pos, 0);
                data->handle = playPositionalSound(-1, &obj->pos, 1);
                data->state = 2;
                break;
            case 2:
                playPositionalSound(-1, &obj->pos, 0);
                data->handle = playPositionalSound(-1, &obj->pos, 1);
                data->state = 2;
                break;
            }
        }
        break;
    case 2:
        if (data->target->data->state == 6) {
            stopSoundHandle(data->handle);
            data->state = 3;
        }
        break;
    }
}
