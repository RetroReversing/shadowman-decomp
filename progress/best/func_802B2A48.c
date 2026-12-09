typedef struct { f32 x, y, z; } F32x3;

typedef struct {
    char pad0[0x18];
    F32x3 rotation;
    F32x3 position;
    f32 scale;
    f32 matrix[9];
    char pad58[0xC];
    s32 mesh;
    s32 field68;
    s32 field6C;
    u8 alpha;
    char pad71[0xF];
    s32 material;
    char pad84[0xC];
} RibbonDraw;

typedef struct {
    F32x3 *positions;
    F32x3 *rotations;
} RibbonPath;

typedef struct {
    u32 count;
    char pad4[0x1C];
    RibbonPath *path;
} RibbonTrail;

typedef struct {
    char pad0[0xC];
    RibbonTrail *trail;
    char pad10[0x1C];
    f32 m2C;
    f32 m30;
    char pad34[0x20];
    F32x3 pos;
    char pad60[0xC];
    char m6C[0x20];
    f32 m8C;
} RibbonActor;

typedef struct {
    char pad[0x10];
} RibbonVtx;

s32 func_8021E37C(s32);
void func_80222C6C(RibbonVtx *, f32, f32, f32, s32, f32, f32, s32, s32, s32, s32, u8 *);
void func_80222D10(RibbonVtx *, s32, s32, u8 *, F32x3 *);
void func_80239A94(f32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_802A5D00(void *, f32 *);
f32 func_802A65D0(void *, f32, f32);

extern u8 *D_8002C1B0;
extern s32 D_8002C844;
extern f32 D_8002D3C0[3][3];
extern u8 D_80036B9C[];
extern const F32x3 D_2169F0;

void func_802B2A48(RibbonActor *arg0) {
    RibbonDraw draw;
    F32x3 top;
    F32x3 bottom;
    F32x3 top2;
    F32x3 bottom2;
    F32x3 pts[2];
    F32x3 base;
    F32x3 rot;
    RibbonVtx *buf;
    u8 r, g, b;
    u8 alpha;
    u8 alphaStep;
    s32 i;
    s32 cnt;
    s32 j;
    s32 n;
    RibbonTrail *trail;
    s32 count;
    u8 c0, c1, c2;
    u8 d0, d1, d2;
    u8 alpha0;
    f32 angle;
    f32 angle2;
    f32 v;
    f32 dv;
    f32 step;
    f32 h;
    f32 u;
    f32 halfTurn;
    f32 f;

    draw.material = func_80296738(D_8002C844);
    if (draw.material != 0) {
        draw.position = arg0->pos;
        draw.mesh = func_802968C0(0x20, 0.0f);
        draw.rotation.x = 0.0f;
        draw.rotation.y = *(f32 *)0x2169FC;
        draw.rotation.z = arg0->m8C;
        draw.field6C = 0;
        draw.field68 = 0;
        draw.alpha = (u32)(arg0->m30 * *(f32 *)0x216A00 / arg0->m2C);
        draw.scale = func_802A65D0(arg0, 0.5f, 0.95f);
        func_802A5D00(arg0->m6C, draw.matrix);
        func_8025DD7C(&draw, 2, 6, -1);
        draw.rotation.z = 0.0f;
        func_802A5D00(arg0->m6C, draw.matrix);
    }
    if (arg0->m30 <= 0.0f) {
        return;
    }
    base = D_2169F0;
    trail = arg0->trail;
    D_8002C1B0 = D_80036B9C;
    if (trail->count < 3) {
        return;
    }
    count = 2;
    halfTurn = (f32)(360 / count);
    n = trail->count / 3;
    alphaStep = draw.alpha / n;
    step = (f32)(20 / n);
    r = 0xA0;
    g = 0x13;
    b = 0xFF;
    angle = arg0->m8C * 2.0f;
    dv = *(f32 *)0x216A08 / (f32)n;
    if (n - 1 <= 0) {
        return;
    }
    h = *(f32 *)0x216A0C;
    u = *(f32 *)0x216A08;
    j = 0;
next:
    do {
        buf = (RibbonVtx *)func_8021E37C(0x190);
        if (buf == 0) {
            return;
        }
        alpha = draw.alpha;
        func_80239A94(angle);
        v = 0.0f;
        angle2 = angle;
        cnt = 0;
        base.x = 0.0f;
        for (i = 0; i < n - 1; i++) {
            base.x += step;
            if (i == 0) {
                rot.x = base.x * D_8002D3C0[0][0] + base.y * D_8002D3C0[0][1] + base.z * D_8002D3C0[0][2];
                rot.y = base.x * D_8002D3C0[1][0] + base.y * D_8002D3C0[1][1] + base.z * D_8002D3C0[1][2];
                rot.z = base.x * D_8002D3C0[2][0] + base.y * D_8002D3C0[2][1] + base.z * D_8002D3C0[2][2];
                func_802A5D00(&trail->path->rotations[0], draw.matrix);
                pts[0].x = rot.x * draw.matrix[0] + rot.y * draw.matrix[1] + rot.z * draw.matrix[2];
                pts[0].y = rot.x * draw.matrix[3] + rot.y * draw.matrix[4] + rot.z * draw.matrix[5];
                pts[0].z = rot.x * draw.matrix[6] + rot.y * draw.matrix[7] + rot.z * draw.matrix[8];
                pts[0].x += trail->path->positions[0].x - arg0->pos.x;
                pts[0].y += trail->path->positions[0].y - arg0->pos.y;
                pts[0].z += trail->path->positions[0].z - arg0->pos.z;
            } else {
                pts[0] = pts[1];
            }
            d0 = r;
            d1 = g;
            d2 = b;
            r = d0;
            g = d1;
            b = d2;
            angle2 += (f32)(360 / n);
            func_80239A94(angle2);
            rot.x = base.x * D_8002D3C0[0][0] + base.y * D_8002D3C0[0][1] + base.z * D_8002D3C0[0][2];
            rot.y = base.x * D_8002D3C0[1][0] + base.y * D_8002D3C0[1][1] + base.z * D_8002D3C0[1][2];
            rot.z = base.x * D_8002D3C0[2][0] + base.y * D_8002D3C0[2][1] + base.z * D_8002D3C0[2][2];
            func_802A5D00(&trail->path->rotations[i + 1], draw.matrix);
            pts[1].x = rot.x * draw.matrix[0] + rot.y * draw.matrix[1] + rot.z * draw.matrix[2];
            pts[1].y = rot.x * draw.matrix[3] + rot.y * draw.matrix[4] + rot.z * draw.matrix[5];
            pts[1].z = rot.x * draw.matrix[6] + rot.y * draw.matrix[7] + rot.z * draw.matrix[8];
            pts[1].x += trail->path->positions[i + 1].x - arg0->pos.x;
            pts[1].y += trail->path->positions[i + 1].y - arg0->pos.y;
            pts[1].z += trail->path->positions[i + 1].z - arg0->pos.z;
            bottom = pts[0];
            top = bottom;
            top.y += h;
            bottom.y -= h;
            if (i == 0) {
                c0 = c1 = c2 = 0;
            } else {
                c0 = r;
                c1 = g;
                c2 = b;
            }
            alpha0 = alpha;
            alpha -= alphaStep;
            func_80222C6C(&buf[i * 4], top.x, top.y, top.z, 0, 0.0f, v, c0, c1, c2, alpha0, D_8002C1B0 + 0x30);
            func_80222C6C(&buf[cnt + 1], bottom.x, bottom.y, bottom.z, 0, u, v, c0, c1, c2, alpha0, D_8002C1B0 + 0x30);
            v += dv;
            bottom2 = pts[1];
            top2 = bottom2;
            top2.y += h;
            bottom2.y -= h;
            func_80222C6C(&buf[cnt + 2], bottom2.x, bottom2.y, bottom2.z, 0, u, v, d0, d1, d2, alpha, D_8002C1B0 + 0x30);
            func_80222C6C(&buf[cnt + 3], top2.x, top2.y, top2.z, 0, 0.0f, v, d0, d1, d2, alpha, D_8002C1B0 + 0x30);
            cnt += 4;
        }
        if (cnt > 0) {
            func_80222D10(buf, cnt, 4, D_8002C1B0, &arg0->pos);
        }
        angle += halfTurn;
        j++;
    } while (0);
    if (j < count) goto next;
}
