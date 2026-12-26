typedef struct { f32 x, y, z; } Vec65B68;
typedef struct { u8 p0[4]; u16 flags; u8 p6[0x32]; } Ent65B68;
typedef struct { u8 p0[4]; s16 idx; u8 p6[0x2A]; Ent65B68 *table; } Hdr65B68;
typedef struct { u8 p0[0x78]; s32 active; u8 p7C[4]; f32 x, y, z; } Cam65B68;
void func_8011BA20(void *, s32, s32);
s32 func_80108B30(void);
s32 func_80109DB4(s32);
s32 func_8022B114(s32, f32, f32, s32);
void transformPointByMatrix(void *, s32, void *, void *);
void func_802401D0(void *, void *, f32);
void func_802645F0(s32, void *, void *);
void func_80265E80(f32 *, s32);
void func_8026B618(s32, s32);
void func_8026B718(s32, s32);
s32 func_802A5EC4(Vec65B68 *, Vec65B68 *, void *, s32, s32, s32);
void playSpiritSound(void *, s32);
extern char D_2179CC[];
extern s8 D_80030E58;
extern char D_80030EA8[];
extern char D_80030EB4[];
extern s32 D_800458F0;
extern Vec65B68 *stepHeightState;
extern Cam65B68 sweepState;
extern s32 sweepFilterFlags;
extern s32 D_800752D0;
extern Hdr65B68 effectMatrices;
extern char effectAnchor[];
extern char stepperSoundPos[];
extern f32 D_8007559C[3][3];
extern Vec65B68 D_8007BB10;
extern s32 D_8007BDE8[];

static inline void rot65B68(Vec65B68 *out, f32 (*m)[3], Vec65B68 *in) {
    f32 x = in->y * m[0][1] + in->z * m[0][2];
    f32 y = in->y * m[1][1] + in->z * m[1][2];
    f32 z = in->y * m[2][1] + in->z * m[2][2];
    out->x = x;
    out->y = y;
    out->z = z;
}

void func_80265B68(s32 arg0) {
    Vec65B68 dir;
    Vec65B68 pos;
    Vec65B68 vel;
    Vec65B68 first;
    Vec65B68 second;
    f32 speed;

    func_8011BA20(&first, 0, 0xC);
    func_8011BA20(&second, 0, 0xC);
    switch (arg0) {
    case 0:
        dir = first;
        transformPointByMatrix(&effectMatrices, 9, D_80030EA8, &pos);
        break;
    case 1:
        dir = second;
        transformPointByMatrix(&effectMatrices, 0xD, D_80030EB4, &pos);
        break;
    }
    speed = *(f32 *)0x20DEC8;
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
        rot65B68(&vel, D_8007559C, &dir);
    }
    if (!(effectMatrices.table[effectMatrices.idx].flags & 0x20)) {
        sweepFilterFlags = 3;
        if (D_800458F0 != 0) {
            func_802401D0(effectAnchor, &pos, 1.0f);
        } else {
            func_802401D0(stepperSoundPos, &pos, 1.0f);
        }
        if (sweepState.active != 0) {
            pos.x = sweepState.x;
            pos.y = sweepState.y;
            pos.z = sweepState.z;
        }
    }
    if (func_802A5EC4(&pos, &vel, D_2179CC, 0, 0, 0) != 0) {
        f32 temp;
        func_8026B618(arg0, 1);
        func_8026B718(arg0, 0);
        temp = *(f32 *)0x20DECC;
        D_80030E58 = 1;
        func_8022B114(3, temp, temp, 0);
        return;
    }
    if (func_80108B30() == 0) {
        func_80109DB4(1);
    }
    playSpiritSound(stepperSoundPos, 0x44);
}
