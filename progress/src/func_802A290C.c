typedef struct { f32 x, y, z; } Vec290C;
typedef struct { u8 pad0[0x24]; Vec290C pos; u8 pad30[0x10]; } Node290C;
typedef struct { u8 pad0[0x3E]; s16 count; Node290C *nodes; } Skel290C;
typedef struct { u8 pad0[0x44]; s32 flags; u8 pad48[0x10C - 0x48]; Skel290C *skel; } Obj290C;
typedef struct { u8 pad0[0x12]; u16 radius; } Shape290C;
typedef struct { Vec290C pos; u8 padC[0x64 - 0xC]; Shape290C *shape; u8 pad68[4]; Obj290C *obj; } Actor290C;
typedef struct { u8 pad0[8]; Actor290C *actor; } Arg290C;
s32 segmentHitsSphere(Vec290C *a, Vec290C *b, f32 r1, Vec290C *p, f32 r2);
extern s8 D_80036B18;
extern Obj290C *gPlayerActor;
extern Vec290C D_8007BAE8;
extern Vec290C D_8007BB10;
extern Vec290C D_8007BBC0;

void func_802A290C(Arg290C *arg0) {
    Actor290C *actor = arg0->actor;
    Obj290C *obj;
    Skel290C *skel;
    Node290C *node;
    Vec290C pos;
    u16 i;

    if (actor != NULL) {
        obj = actor->obj;
        gPlayerActor = obj;
        if (obj->flags & 0x08000000) {
            if (segmentHitsSphere(&D_8007BAE8, &D_8007BBC0, 2.0f, &actor->pos, actor->shape->radius)) {
                skel = obj->skel;
                if (skel == NULL) {
                    D_80036B18 = 1;
                    return;
                }
                node = skel->nodes;
                for (i = 0; i < skel->count; i++) {
                    pos.x = node->pos.x;
                    pos.y = node->pos.y;
                    pos.z = node->pos.z;
                    if (segmentHitsSphere(&D_8007BAE8, &D_8007BBC0, 2.0f, &pos, 16.0f)) {
                        D_8007BB10 = pos;
                        D_80036B18 = 1;
                    } else {
                        node++;
                    }
                }
            }
        }
    }
}
