typedef struct { f32 x, y, z; } Vec3F;
typedef struct {
    s16 x, y, z;
    s16 f6;
    s16 s, t;
    s32 c;
} VtxS;
typedef struct {
    Vec3F pos;
    f32 fC;
    u8 pad10[0x18];
    f32 f28;
    u8 pad2C[0x20];
    f32 f4C;
    f32 f50;
    f32 f54;
} Obj97BDC;
typedef struct {
    Vec3F v[4];
    s32 n;
} Quad97BDC;

VtxS *func_8021E37C(s32);
s32 func_8021E81C(void *, s32, s32, s32, s32, void *);
s32 func_80239A3C(f32);
u8 *func_80296738(s32);
extern u8 *D_8002C1B0;
extern f32 D_8002D390[3][3];
extern Vec3F *D_8005EA2C;
extern f32 D_8007DB88[];

static inline void mtxVec(Vec3F *out, Vec3F *in, f32 (*m)[3]) {
    f32 x = in->x;
    f32 y = in->y;
    f32 z = in->z;
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
}

void func_80297BDC(Obj97BDC *arg0) {
    Vec3F tmp;
    Quad97BDC q;
    VtxS *vtx;
    u8 *p;
    s32 i;
    s32 c;

    arg0->f4C = arg0->f4C + arg0->fC;
    arg0->fC = arg0->fC * *(f32 *)0x215940;
    arg0->f54 = arg0->f54 - D_8007DB88[1];
    if (arg0->f54 <= 0.0f) {
        arg0->f54 = 0.0f;
    }
    vtx = func_8021E37C(4);
    if (vtx == NULL) {
        return;
    }
    D_8002C1B0 = func_80296738(0x15);
    if (D_8002C1B0 == NULL) {
        return;
    }
    func_80239A3C(arg0->f28);
    q.n = (s32)(arg0->f54 / arg0->f50 * *(f32 *)0x215944);
    if (q.n == 0) {
        return;
    }
    q.v[0].x = -arg0->f4C;
    q.v[0].y = 0.0f;
    q.v[0].z = -arg0->f4C;
    q.v[1].x = arg0->f4C;
    q.v[1].y = 0.0f;
    q.v[1].z = -arg0->f4C;
    q.v[2].x = arg0->f4C;
    q.v[2].y = 0.0f;
    q.v[2].z = arg0->f4C;
    q.v[3].x = -arg0->f4C;
    q.v[3].y = 0.0f;
    q.v[3].z = arg0->f4C;
    c = (u8)q.n - 0x100;
    for (i = 3; i != -1; i--) {
        mtxVec(&tmp, &q.v[i], D_8002D390);
        vtx[i].x = arg0->pos.x + tmp.x - D_8005EA2C->x;
        vtx[i].y = tmp.y + arg0->pos.y - D_8005EA2C->y;
        vtx[i].z = tmp.z + arg0->pos.z - D_8005EA2C->z;
    }
    p = D_8002C1B0;
    vtx[0].f6 = 0;
    vtx[0].s = 0;
    vtx[0].t = 0;
    vtx[0].c = c;
    vtx[1].f6 = 0;
    vtx[1].t = 0;
    vtx[1].c = c;
    { u8 *__fence_p; { __fence_p = p; } vtx[1].s = __fence_p[4] << 6; }
    vtx[2].f6 = 0;
    vtx[2].s = p[4] << 6;
    vtx[2].t = p[5] << 6;
    vtx[2].c = c;
    vtx[3].f6 = 0;
    vtx[3].s = 0;
    vtx[3].t = p[5] << 6;
    vtx[3].c = c;
    if (p != NULL) {
        func_8021E81C(vtx, 0, 0, 4, 0, p);
    }
}
