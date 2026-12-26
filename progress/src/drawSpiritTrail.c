typedef struct { f32 x, y, z; } TrailVec;
typedef struct {
    TrailVec trail[30];
    TrailVec vel[30];
    TrailVec spin, angle, pos, offset;
} TrailArm;
typedef struct { TrailArm arms[10]; f32 size; } Trail;
typedef struct { s32 cur; s32 unk4; Trail trails[1]; } TrailSet;
typedef struct { s16 x, y, z; s16 flag; s16 s, t; u32 color; } TrailVtx;
typedef struct {
    u8 pad0[0x4C];
    f32 scale;
    f32 life;
    f32 left;
    f32 count;
    u8 pad5C[0x17];
    s8 index;
} TrailObj;
extern TrailSet *gSpiritMeshes;
extern s32 *effectDrawList;
extern s32 D_80036B9C;
void *func_8021E37C(s32);
s32 func_80222D10(void *, u32, s32, s32 *, void *);

static inline void setPos(TrailVtx *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}
static inline void setRest(TrailVtx *v, u32 color)
{
    v->flag = 0;
    v->s = v->t = 0;
    v->color = color;
}

void drawSpiritTrail(TrailObj *obj)
{
    Trail *trail;
    TrailVtx *vtx;
    TrailArm *arm;
    u32 m, n, i, j, count;
    s32 cur;
    u32 color;
    u32 a, b;
    f32 alpha, size, step, w;
    f32 ax, ay, az, bx, by, bz;

    if (gSpiritMeshes == NULL) {
        return;
    }
    trail = &gSpiritMeshes->trails[obj->index];
    if (obj->count++ >= 30.0f) {
        obj->count = 30.0f;
    }
    n = (u32) obj->count - 1;
    if (n < 2) {
        return;
    }
    if (obj->life != -1.0f) {
        if (obj->left == 0.0f) {
            return;
        }
        alpha = obj->left / obj->life * 255.0f;
    } else {
        alpha = 200.0f;
    }
    effectDrawList = &D_80036B9C;
    b = alpha;
    a = b;
    color = ((u8 *) &a)[3] + 0x6415DA00;
    size = (trail->size + 6.0f) * obj->scale * 0.01f;
    step = size / (n + 1);
    for (i = 0, arm = trail->arms; i < 10; i++, arm++) {
        vtx = func_8021E37C(n * 4);
        if (vtx == NULL) {
            return;
        }
        w = size;
        cur = gSpiritMeshes->cur;
        j = 0;
        count = 0;
        bx = arm->trail[cur].x;
        by = arm->trail[cur].y;
        bz = arm->trail[cur].z;
        ax = bx;
        ay = by;
        az = bz;
        if (n != 0) {
 m = n;
 do {
            setPos(&vtx[count], bx, by, bz);
            setPos(&vtx[count + 1], ax, ay, az);
            cur++;
            if (cur == 30) {
                cur = 0;
            }
            w -= step;
            bx = arm->trail[cur].x;
            by = arm->trail[cur].y;
            bz = arm->trail[cur].z;
            ax = bx;
            ay = by;
            az = bz;
            bx += w;
            by += w;
            bz += w;
            ax -= w;
            ay -= w;
            az -= w;
            setPos(&vtx[count + 2], ax, ay, az);
            setPos(&vtx[count + 3], bx, by, bz);
            setRest(&vtx[count], color);
            setRest(&vtx[count + 1], color);
            setRest(&vtx[count + 2], color);
            setRest(&vtx[count + 3], color);
 j++; count += 4;
 } while (j < m);
 }
        func_80222D10(vtx, count, 4, effectDrawList, obj);
    }
}
