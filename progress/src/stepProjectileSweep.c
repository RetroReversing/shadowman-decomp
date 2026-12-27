typedef struct { f32 x, y, z; } V4FC;
typedef struct { f32 x, y, z, d; } P4FC;
typedef struct { u8 pad0[0x1C]; P4FC *planes; } A4FC;
typedef struct { u8 pad0[8]; u16 idx; } B4FC;
typedef struct {
    u8 pad0[0x78];
    s32 hit;
    u8 pad7C[4];
    f32 x, y, z;
    A4FC *mesh;
    B4FC *tri;
} H4FC;
typedef struct {
    u8 pad0[0xC];
    P4FC *plane;
    u8 pad10[0xC];
    s32 unk1C;
    f32 unk20;
    u8 pad24[0x10];
    f32 unk34;
    u8 pad38[8];
    s32 unk40;
    u8 pad44[0x10];
    V4FC pos;
    V4FC hitPos;
    V4FC vel;
    u8 pad78[0xC];
    f32 unk84;
} O4FC;
extern H4FC gSweepState;
extern V4FC gSweepOffset;
extern s32 sweepFilterFlags;
extern s16 D_216C2C;
void updateEffectAnchor(void *);
void sweepSegmentAgainstMesh(V4FC *, V4FC *, f32);
s32 queuePointEffect(void *, s32, s16);

/* Advances a projectile one step: sweeps its path against the level mesh, records the hit plane and point if it struck, and queues a point effect at its position. */ void stepProjectileSweep(O4FC *obj) {
    V4FC step;
    V4FC from;
    V4FC to;
    P4FC *plane;

    updateEffectAnchor(obj);
    obj->unk20 = *(f32 *)0x2165F4;
    obj->unk34 = *(f32 *)0x2165F8;
    obj->unk40 = 7;
    step = obj->vel;
    step.x *= *(f32 *)0x2165FC;
    step.y *= *(f32 *)0x2165FC;
    step.z *= *(f32 *)0x2165FC;
    to = obj->pos;
    from = to;
    sweepFilterFlags = 1;
    to.x += step.x;
    to.y += step.y;
    to.z += step.z;
    sweepSegmentAgainstMesh(&from, &to, 16.0f);
    if (gSweepState.hit == 1) {
        plane = &gSweepState.mesh->planes[gSweepState.tri->idx];
        obj->plane = plane;
        obj->unk84 = -(plane->x * gSweepOffset.x - plane->d + plane->y * gSweepOffset.y + plane->z * gSweepOffset.z);
        obj->hitPos.x = gSweepState.x;
        obj->hitPos.y = gSweepState.y;
        obj->hitPos.z = gSweepState.z;
    } else {
        obj->plane = NULL;
    }
    obj->unk1C = queuePointEffect(&obj->pos, 0x7F, D_216C2C);
}

