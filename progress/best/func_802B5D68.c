typedef struct {
    f32 x, y, z;
} TrailVec;

typedef struct {
    f32 m[3][3];
} TrailMatrix;

typedef struct {
    u8 pad0[0x2C];
    f32 duration;
    f32 progress;
    u8 pad34[0x1D];
    s8 flag51;
    u8 pad52[2];
    TrailVec start;
    TrailVec end;
    TrailVec direction;
    u8 pad78[0x14];
    f32 angle;
} TrailObject;

typedef struct {
    u8 pad0[0x18];
    s32 mode;
    f32 scale;
    f32 angle;
    TrailVec origin;
    f32 opacity;
    TrailMatrix basis;
    TrailVec offset;
    s32 renderMode;
    s32 field68;
    s32 field6C;
    u8 alpha;
    u8 pad71[0xF];
    void *resource;
} TrailRender;

typedef struct {
    s16 x, y, z;
    u16 flag;
    s16 s, t;
    u32 color;
} TrailVertex;

extern u8 *D_8002C1B0;
extern s32 D_8002C844;
extern f32 D_8002D3C0[3][4];
extern TrailVec D_80036E0C, D_80036E18;

extern TrailVertex *func_8021E37C(s32);
extern void func_80222D10(TrailVertex *, s32, s32, u8 *, TrailVec *);
extern f32 func_8022EBE8(f32);
extern void func_802398C8(TrailMatrix *, f32 (*)[4], TrailMatrix *);
extern void func_80239A94(f32);
extern void func_8025DD7C(TrailRender *, s32, s32, s32);
extern u8 *func_80296738(s32);
extern s32 func_802968C0(s32, s32);
extern void func_802A5D00(TrailVec *, TrailMatrix *);
extern f32 func_802A65D0(TrailObject *, f32, f32);

#define TRAIL_CONST(address) (*(f32 *)(address))
#define TRAIL_TO_U32(value, limit) ((limit) <= (value) ? ((u32)(s32)((value) - (limit)) | 0x80000000U) : (u32)(s32)(value))
#define TRAIL_ADD(a, b) ((a).x += (b).x, (a).y += (b).y, (a).z += (b).z)
#define TRAIL_SUB(a, b) ((a).x -= (b).x, (a).y -= (b).y, (a).z -= (b).z)
#define TRAIL_SCALE(a, f) ((a).x *= (f), (a).y *= (f), (a).z *= (f))
#define TRAIL_DIFF(a, b, c) ((a).x = (b).x - (c).x, (a).y = (b).y - (c).y, (a).z = (b).z - (c).z)
#define TRAIL_DOT(matrix, row, v) (((v).x * (matrix).m[row][0] + (v).y * (matrix).m[row][1]) + (v).z * (matrix).m[row][2])
#define TRAIL_POS(v, p) ((v).x = (s16)(s32)(p).x, (v).y = (s16)(s32)(p).y, (v).z = (s16)(s32)(p).z)
#define TRAIL_ATTR(v, s0, height) ((v).flag = 0, (v).s = (s0), (v).color = color, (v).t = (s16)((s32)(fraction * (height)) * 64))

void func_802B5D68(TrailObject *obj)
{
    u8 __repair_narrow_0;
    TrailRender render;
    TrailVec sparkBase, base, delta, step, left, right, sideA, sideB, jitter;
    TrailVertex *vertices, *v;
    u8 *texture;
    u32 i, pass, alpha, color;
    s32 count;
    f32 fraction, width, noise, slope, accumulator, increment;

    f32 scaledAlpha, alphaLimit, secondaryScale, secondaryLimit;
    f32 temp;
    u32 temp2;

    render.origin = obj->start;
    render.mode = 0;
    render.scale = TRAIL_CONST(0x216B04);
    render.field6C = 0;
    render.field68 = 0;
    temp = obj->angle;
    render.angle = temp;
    scaledAlpha = (obj->progress / obj->duration) * TRAIL_CONST(0x216B08);
    alphaLimit = TRAIL_CONST(0x216B0C);
    __repair_narrow_0 = (u8) TRAIL_TO_U32(scaledAlpha, alphaLimit);
    render.alpha = __repair_narrow_0;
    render.opacity = func_802A65D0(obj, 1.0f, 0.95f);
    func_802A5D00(&obj->direction, &render.basis);
    render.resource = func_80296738(D_8002C844);
    if (render.resource && obj->flag51 == 0) {
        render.renderMode = func_802968C0(32, 0);
        func_8025DD7C(&render, 2, 70, -1);
    } else {
        render.offset.x = render.offset.y = render.offset.z = 0.0f;
    }

    D_8002C1B0 = func_80296738(12);
    if (!D_8002C1B0) {
        return;
    }
    vertices = func_8021E37C(0x190);
    if (!vertices) {
        return;
    }

    delta.x = obj->start.x - obj->end.x;
    step.x = delta.x * TRAIL_CONST(0x216B10);
    delta.y = obj->start.y - obj->end.y;
    step.y = delta.y * TRAIL_CONST(0x216B10);
    delta.z = obj->start.z - obj->end.z;
    step.z = delta.z * TRAIL_CONST(0x216B10);
    func_80239A94(obj->angle + TRAIL_CONST(0x216B14));
    func_802398C8(&render.basis, D_8002D3C0, &render.basis);

    sideA.x = TRAIL_DOT(render.basis, 0, D_80036E0C);
    sideA.y = TRAIL_DOT(render.basis, 1, D_80036E0C);
    sideA.z = TRAIL_DOT(render.basis, 2, D_80036E0C);
    sideB.x = TRAIL_DOT(render.basis, 0, D_80036E18);
    sideB.y = TRAIL_DOT(render.basis, 1, D_80036E18);
    sideB.z = TRAIL_DOT(render.basis, 2, D_80036E18);
    TRAIL_DIFF(base, obj->end, obj->start);
    i = 0;
    count = 0;
    width = TRAIL_CONST(0x216B18);
    v = vertices;
    loop_0: {
        left = right = base;
        left.x += sideA.x * width;
        left.y += sideA.y * width;
        left.z += sideA.z * width;
        right.x += sideB.x * width;
        right.y += sideB.y * width;
        right.z += sideB.z * width;
        TRAIL_POS(v[0], left);
        TRAIL_POS(v[1], right);
        TRAIL_ADD(left, step);
        TRAIL_ADD(right, step);
        TRAIL_POS(v[2], right);
        TRAIL_POS(v[3], left);

        left = right = base;
        TRAIL_ADD(left, sideA);
        TRAIL_ADD(right, sideB);
        TRAIL_POS(v[4], left);
        TRAIL_POS(v[5], right);
        TRAIL_ADD(left, step);
        TRAIL_ADD(right, step);
        TRAIL_POS(v[6], right);
        TRAIL_POS(v[7], left);
        i++;
        count += 8;
        v += 8;
        width -= TRAIL_CONST(0x216B1C);
        TRAIL_ADD(base, step);
    } if (i < 31) { goto loop_0; }

    alpha = 0;
    v = vertices;
    slope = TRAIL_CONST(0x216B20);
    alphaLimit = TRAIL_CONST(0x216B24);
    accumulator = 0.0f;
    fraction = obj->progress;
    fraction /= (obj->duration);
    increment = fraction * TRAIL_CONST(0x216B28);
    do {
        temp2 = (alpha & 0xFF) + 0xB40AFF00U;
        texture = D_8002C1B0;
        color = temp2;
        TRAIL_ATTR(v[0], 0, texture[0x35]);
        TRAIL_ATTR(v[1], texture[0x34] << 6, texture[0x35]);
        TRAIL_ATTR(v[4], 0, texture[0x35]);
        TRAIL_ATTR(v[5], texture[0x34] << 6, texture[0x35]);
        accumulator += increment;
        fraction += slope;
        alpha = TRAIL_TO_U32(accumulator, alphaLimit);
        texture = D_8002C1B0;
        TRAIL_ATTR(v[2], texture[0x34] << 6, texture[0x35]);
        do {
            TRAIL_ATTR(v[3], 0, texture[0x35]);
        } while (0);
        TRAIL_ATTR(v[6], texture[0x34] << 6, texture[0x35]);
        TRAIL_ATTR(v[7], 0, texture[0x35]);
        v += 8;
    } while (v < vertices + 248);

    func_80222D10(vertices, count, 4, D_8002C1B0 + 0x30, &obj->start);
    TRAIL_SCALE(sideA, TRAIL_CONST(0x216B2C));
    TRAIL_SCALE(sideB, TRAIL_CONST(0x216B2C));
    TRAIL_SUB(sideA, obj->start);
    TRAIL_SUB(sideB, obj->start);

    pass = 0;
    secondaryScale = TRAIL_CONST(0x216B30);
    secondaryLimit = TRAIL_CONST(0x216B34);
    do {
        vertices = func_8021E37C(0x60);
        if (!vertices) {
            return;
        }
        step.x = delta.x * secondaryScale;
        step.y = delta.y * secondaryScale;
        step.z = delta.z * secondaryScale;
        noise = TRAIL_CONST(0x216B38);
        sparkBase = obj->end;
        jitter.x = func_8022EBE8(noise) + obj->end.x;
        jitter.y = func_8022EBE8(noise) + obj->end.y;
        jitter.z = func_8022EBE8(noise) + obj->end.z;
        left = right = jitter;
        TRAIL_ADD(left, sideA);
        TRAIL_ADD(right, sideB);

        i = 0;
        count = 0;
        v = vertices;
        loop_3: {
            TRAIL_POS(v[0], left);
            TRAIL_POS(v[1], right);
            TRAIL_ADD(jitter, step);
            left.x = jitter.x;
            right.x = jitter.x;
            left.y = jitter.y;
            right.y = jitter.y;
            left.z = jitter.z;
            right.z = jitter.z;
            TRAIL_ADD(left, sideA);
            TRAIL_ADD(right, sideB);
            TRAIL_POS(v[2], right);
            TRAIL_POS(v[3], left);

            TRAIL_ADD(sparkBase, step);
            jitter.x = func_8022EBE8(noise) + sparkBase.x;
            jitter.y = func_8022EBE8(noise) + sparkBase.y;
            jitter.z = func_8022EBE8(noise) + sparkBase.z;
            i++;
            count += 4;
            v += 4;
            noise -= TRAIL_CONST(0x216B3C);
        } if (i < 24) { goto loop_3; }

        alpha = 0;
        accumulator = 0.0f;
        texture = D_8002C1B0;
        increment = (obj->progress / obj->duration) * TRAIL_CONST(0x216B40);
        v = vertices;
        do {
            color = (alpha & 0xFF) + 0xB40AFF00U;
            TRAIL_ATTR(v[0], 0, texture[0x45]);
            TRAIL_ATTR(v[1], texture[0x44] << 6, texture[0x45]);
            accumulator += increment;
            fraction += slope;
            alpha = TRAIL_TO_U32(accumulator, secondaryLimit);
            TRAIL_ATTR(v[2], texture[0x44] << 6, texture[0x45]);
            TRAIL_ATTR(v[3], 0, texture[0x45]);
            v += 4;
        } while (v < vertices + 96);

        pass++;
        func_80222D10(vertices, count, 4, D_8002C1B0 + 0x30, &obj->start);
    } while (pass < 2);
}

