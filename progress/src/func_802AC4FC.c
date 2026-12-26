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
extern H4FC sweepState;
extern V4FC gSweepOffset;
extern s32 sweepFilterFlags;
extern s16 D_216C2C;
void func_802A7CD4(void *);
void sweepSegmentAgainstMesh(V4FC *, V4FC *, f32);
s32 queuePointEffect(void *, s32, s16);

void func_802AC4FC(O4FC *arg0) {
    V4FC dir;
    V4FC start;
    V4FC end;
    P4FC *plane;

    func_802A7CD4(arg0);
    arg0->unk20 = *(f32 *)0x2165F4;
    arg0->unk34 = *(f32 *)0x2165F8;
    arg0->unk40 = 7;
    dir = arg0->vel;
    dir.x *= *(f32 *)0x2165FC;
    dir.y *= *(f32 *)0x2165FC;
    dir.z *= *(f32 *)0x2165FC;
    end = arg0->pos;
    start = end;
    sweepFilterFlags = 1;
    end.x += dir.x;
    end.y += dir.y;
    end.z += dir.z;
    sweepSegmentAgainstMesh(&start, &end, 16.0f);
    if (sweepState.hit == 1) {
        plane = &sweepState.mesh->planes[sweepState.tri->idx];
        arg0->plane = plane;
        arg0->unk84 = -(plane->x * gSweepOffset.x - plane->d + plane->y * gSweepOffset.y + plane->z * gSweepOffset.z);
        arg0->hitPos.x = sweepState.x;
        arg0->hitPos.y = sweepState.y;
        arg0->hitPos.z = sweepState.z;
    } else {
        arg0->plane = NULL;
    }
    arg0->unk1C = queuePointEffect(&arg0->pos, 0x7F, D_216C2C);
}

