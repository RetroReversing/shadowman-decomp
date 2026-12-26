typedef struct {
    u8 pad0[0x78];
    s32 type;
    f32 dist;
    f32 pos[3];
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
} Coll_8024136C;
typedef struct {
    u8 pad0[0xC];
    u8 unkC[0x24];
    u16 unk30;
} Info_8024136C;
typedef struct {
    u8 pad0[0x34];
    f32 mtx[4][3];
    Info_8024136C *unk64;
    u8 pad68[0x16];
    u16 flags;
} Obj_8024136C;
extern Info_8024136C *gSweepMesh;
extern Coll_8024136C sweepState;
extern Coll_8024136C D_8006A660;
extern s32 sweepFilterFlags;
s32 func_80240750(void *);
void sweepMeshTriangles(s32, u16);
void func_80241AC0(Coll_8024136C *, Obj_8024136C *, Coll_8024136C *);
void func_80241C88(Coll_8024136C *, Obj_8024136C *, Coll_8024136C *);

void func_8024136C(s32 arg0, Obj_8024136C *obj)
{
    if ((obj->flags & 1) && (!(sweepFilterFlags & 8) || !(obj->flags & 0x200))) {
        gSweepMesh = obj->unk64;
        func_80241AC0(&D_8006A660, obj, &sweepState);
        sweepState.dist = D_8006A660.dist;
        if (func_80240750(obj->unk64->unkC)) {
            func_80241C88(&D_8006A660, obj, &sweepState);
            sweepMeshTriangles(0, gSweepMesh->unk30);
            if (sweepState.type == 1) {
                f32 *in = sweepState.pos;
                f32 *m = &obj->mtx[0][0];
                f32 *out = D_8006A660.pos;

                out[0] = in[0] * m[0] + in[1] * m[1] + in[2] * m[2] + m[9];
                out[1] = in[0] * m[3] + in[1] * m[4] + in[2] * m[5] + m[10];
                out[2] = in[0] * m[6] + in[1] * m[7] + in[2] * m[8] + m[11];
                D_8006A660.type = sweepState.type;
                D_8006A660.dist = sweepState.dist;
                D_8006A660.unk90 = sweepState.unk90;
                D_8006A660.unk98 = arg0;
                D_8006A660.unk8C = sweepState.unk8C;
            }
        }
    }
}
