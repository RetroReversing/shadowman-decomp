typedef struct { u8 pad0[0x3C]; u16 flags; } Model;
typedef struct { u8 pad0[0x18]; f32 v18, v1C, v20, v24, v28, v2C; u8 pad30[0x34]; Model *model; } Ent;
typedef struct { u8 pad0[8]; Ent *ent; u8 padC[4]; void *func; s16 id; } Obj;
typedef struct { Obj *obj; s32 id; s32 unk8; s32 unkC; } Rec;
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0x14]; } Info;
typedef struct { u8 pad0[0x2C]; u8 flags[4]; } S8007DB78;
extern Rec D_8002DBD0[];
extern const Info D_00203A10[];
extern u8 D_002473F0[];
extern void **D_80075510;
extern u8 D_8007558C[];
extern S8007DB78 D_8007DB78;
Obj *func_8026A828();
void func_802393D4(void *arg0, void **arg1);
void func_8026B618(s32 arg0, s32 arg1);
void func_8026B718(s32 a, s32 b);

void func_802470A0(s32 arg0, s32 arg1) {
    Ent *ent;

    D_8002DBD0[arg1].obj = func_8026A828(D_8007558C, D_8007558C - 0xC, arg0, 0, arg1);
    func_802393D4(D_8002DBD0[arg1].obj, D_80075510);
    D_8002DBD0[arg1].obj->func = D_002473F0;
    D_8002DBD0[arg1].obj->id = arg1;
    D_8002DBD0[arg1].id = arg0;
    ent = D_8002DBD0[arg1].obj->ent;
    ent->model->flags &= ~4;
    if (arg1 == 1) {
        ent->v18 = *(f32 *)0x202C50;
        ent->v1C = 0;
        ent->v20 = 0;
        ent->v24 = D_00203A10[arg0].x;
        ent->v28 = -D_00203A10[arg0].y;
        ent->v2C = -D_00203A10[arg0].z;
        if (arg0 == 6) {
            ent->v28 = *(f32 *)0x202C54;
        }
        if (arg0 == 0x14) {
            ent->v28 = *(f32 *)0x202C58;
        }
        if (arg0 == 0x1D) {
            ent->v28 = *(f32 *)0x202C5C;
        }
    } else {
        f32 c = *(f32 *)0x202C60;
        ent->v18 = 0;
        ent->v20 = 0;
        ent->v24 = -D_00203A10[arg0].x;
        ent->v1C = c;
        ent->v28 = D_00203A10[arg0].y;
        ent->v2C = -D_00203A10[arg0].z;
        if (arg0 == 8) {
            ent->v18 = *(f32 *)0x202C64;
        }
    }
    if (D_8007DB78.flags[arg1] & 1) {
        func_8026B618(arg1, 0);
        func_8026B718(arg1, -1);
    }
}
