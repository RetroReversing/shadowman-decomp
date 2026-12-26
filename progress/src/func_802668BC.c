typedef struct { f32 x, y, z; } Vec668BC;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent668BC;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent668BC *table; } Hdr668BC;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam668BC;
void transformPointByMatrix(void *, s32, void *, void *);
void func_802401D0(void *, void *, f32);
void func_802645F0(s32, void *, void *);
void func_80265E80(f32 *, s32);
void func_8026B618(s32, s8);
s32 spawnEffectNode(Vec668BC *, Vec668BC *, void *, s32, s32, s32);
void playSpiritSound(Vec668BC *, s32);
extern char D_21794C[];
extern Vec668BC D_20DEF0;
extern Vec668BC D_20DEFC;
extern s32 D_800458F0;
extern Vec668BC *stepHeightState;
extern Cam668BC sweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Hdr668BC effectMatrices;
extern char effectTarget[];
extern char stepperSoundPos[];
extern f32 D_8007559C[3][3];
extern Vec668BC D_8007BB10;
extern s32 D_8007BDE8[];

static inline void rot668BC(Vec668BC *out, f32 (*m)[3], Vec668BC *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

void func_802668BC(s32 arg0) {
    Vec668BC dir;
    Vec668BC pos;
    Vec668BC vel;
    Vec668BC first = D_20DEF0;
    Vec668BC second = D_20DEFC;
    f32 speed;

    switch (arg0) {
    case 0:
        dir = first;
        transformPointByMatrix(&effectMatrices, 9, &dir, &pos);
        break;
    case 1:
        dir = D_20DEFC;
        transformPointByMatrix(&effectMatrices, 0xD, &dir, &pos);
        break;
    }
    speed = *(f32 *)0x20DF08;
    dir.x = 0.0f;
    dir.y = 0.0f;
    dir.z = speed;
    if (D_800752D0 != 0) {
        pos = *stepHeightState;
        func_80265E80(&pos.x, arg0);
        vel.x = D_8007BB10.x - pos.x;
        vel.y = D_8007BB10.y - pos.y;
        vel.z = D_8007BB10.z - pos.z;
    } else if (D_8007BDE8[arg0] != 0) {
        func_802645F0(arg0, &vel, &pos);
        vel.x *= speed;
        vel.y *= speed;
        vel.z *= speed;
    } else {
        rot668BC(&vel, D_8007559C, &dir);
    }
    if (!(effectMatrices.table[effectMatrices.idx].flags & 0x20)) {
        sweepFilterFlags = 3;
        if (D_800458F0 != 0) {
            func_802401D0(effectTarget, &pos, 1.0f);
        } else {
            func_802401D0(stepperSoundPos, &pos, 1.0f);
        }
        if (sweepState.active != 0) {
            pos.x = sweepState.x;
            pos.y = sweepState.y;
            pos.z = sweepState.z;
        }
    }
    if (spawnEffectNode(&pos, &vel, D_21794C, 0, 0, 0) == 0) {
        playSpiritSound(&pos, 0x48);
    }
    func_8026B618(arg0, 1);
}
