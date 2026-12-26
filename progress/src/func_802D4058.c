typedef struct { f32 x, y, z; } V4058;
typedef struct { f32 m[3][3]; } M4058;
typedef struct { u8 pad0[0x24]; V4058 pos; s32 pad30; M4058 mtx; } O4058;
typedef struct { s32 unk0; s32 unk4; O4058 *unk8; s32 unkC; s32 unk10; } E4058;
typedef struct { s32 unk0; s32 unk4; s32 unk8; } P4058;
typedef struct { s32 unk0; s32 unk4; s32 unk8; P4058 *unkC; s32 unk10; } G4058;
typedef struct { u8 pad0[0x1F4]; V4058 unk1F4; u8 pad200[0x17C]; s32 unk37C; } S4058;
extern u32 viewMode;
extern s32 D_8007C2D4;
extern s32 D_800753E4;
extern s32 D_800458F4;
extern G4058 *D_8007C440;
extern E4058 D_80045930[];
extern S4058 cameraState;
extern s32 D_80030C74;
void func_80263DC8(s32, s32, f32, f32, f32, f32);

static __inline__ void rot4058(V4058 *in, M4058 *m, V4058 *out)
{
    out->x = in->x * m->m[0][0] + in->y * m->m[0][1] + in->z * m->m[0][2];
    out->y = in->x * m->m[1][0] + in->y * m->m[1][1] + in->z * m->m[1][2];
    out->z = in->x * m->m[2][0] + in->y * m->m[2][1] + in->z * m->m[2][2];
}

s32 *func_802D4058(s32 *cmd)
{
    E4058 *tab1;
    V4058 v;
    V4058 out;
    E4058 *e;
    f32 fx;
    f32 fy;
    s32 p;
s32 __repair_phase_p;
    s32 q;

    do { viewMode = cmd[1]; } while (0);
    D_800753E4 = 4;
    switch ((u32)cmd[1]) {
    case 1:
        D_8007C2D4 = cmd[2];
        break;
    case 2:
        p = D_8007C440[D_800458F4].unkC[cmd[2]].unk8;
        fy = (f32)cmd[5] * *(f32 *)0x21ABD4;
        fx = (f32)cmd[4] * *(f32 *)0x21ABD4;
        q = D_8007C440[D_800458F4].unkC[cmd[3]].unk8;
        func_80263DC8(p, q, fx, fy, (f32)cmd[6], (f32)cmd[7]);
        break;
    case 3:
        __repair_phase_p = cmd[2];
        tab1 = D_80045930;
        e = tab1 + __repair_phase_p;
        cameraState.unk37C = __repair_phase_p;
        v.x = cmd[3];
        v.y = cmd[4];
        v.z = cmd[5];
        rot4058(&v, &e->unk8->mtx, &out);
        v.x = e->unk8->pos.x;
        v.y = e->unk8->pos.y;
        v.z = e->unk8->pos.z;
        cameraState.unk1F4.x = v.x + out.x;
        cameraState.unk1F4.y = v.y + out.y;
        cameraState.unk1F4.z = v.z + out.z;
        D_80030C74 = 2;
        break;
    case 0:
    case 4:
        break;
    }
    return cmd + 8;
}

