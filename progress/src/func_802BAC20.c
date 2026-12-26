typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x1C]; f32 yaw; u8 pad20[4]; Vec3f pos; } Player;
typedef struct { u8 pad0[0x14]; f32 speed; u8 pad18[0x20]; } AnimInfo;
typedef struct {
    f32 radius;
    Vec3f start, direction, motion;
    u8 pad28[0x20];
    Vec3f end;
} Sweep;
void func_80234CDC(void);
void func_80234CE8(Vec3f *, f32);
void func_8023567C(Sweep *, f32);
void func_80239A3C(f32);
void func_802657F8(void);
extern f32 D_8002D390[9];
extern AnimInfo D_8003A4F4[];
extern Sweep D_800453D8;
extern s16 D_8007551C;
extern Player effectAnchor;
extern Vec3f D_8007BE08;

static inline void xform(f32 *dst, f32 *v, f32 *m)
{
    f32 x = v[0];
    f32 y = v[1];
    f32 z = v[2];
    dst[0] = x * m[0] + y * m[1] + z * m[2];
    dst[1] = x * m[3] + y * m[4] + z * m[5];
    dst[2] = x * m[6] + y * m[7] + z * m[8];
}

s32 func_802BAC20(f32 rise, f32 reach)
{
    Vec3f local;
    Vec3f step;
    Vec3f old;
    f32 dx, dy, dz;

    old = effectAnchor.pos;
    local.x = 0.0f;
    local.y = 0.0f;
    local.z = reach;
    if (D_8003A4F4[D_8007551C].speed < 0.0f) {
        local.z = -reach;
    }
    func_80239A3C(effectAnchor.yaw);
    xform((f32 *)&step, (f32 *)&local, D_8002D390);
    step.y = rise;
    D_800453D8.start.x = effectAnchor.pos.x;
    D_800453D8.start.y = effectAnchor.pos.y;
    D_800453D8.start.z = effectAnchor.pos.z;
    D_800453D8.motion.x = -step.x * 0.1f;
    D_800453D8.motion.y = rise;
    D_800453D8.motion.z = -step.z * 0.1f;
    D_800453D8.direction.x = D_800453D8.motion.x;
    D_800453D8.direction.y = D_800453D8.motion.y;
    D_800453D8.direction.z = D_800453D8.motion.z;
    func_80234CDC();
    func_80234CE8(&effectAnchor.pos, D_800453D8.radius);
    func_802657F8();
    func_8023567C(&D_800453D8, 0.0f);
    effectAnchor.pos.x = D_800453D8.end.x;
    effectAnchor.pos.y = D_800453D8.end.y;
    effectAnchor.pos.z = D_800453D8.end.z;
    D_800453D8.start.x = effectAnchor.pos.x;
    D_800453D8.start.y = effectAnchor.pos.y;
    D_800453D8.start.z = effectAnchor.pos.z;
    D_800453D8.motion.x = step.x * 1.1f;
    D_800453D8.motion.y = 0.0f;
    D_800453D8.motion.z = step.z * 1.1f;
    D_800453D8.direction.x = D_800453D8.motion.x;
    D_800453D8.direction.y = D_800453D8.motion.y;
    D_800453D8.direction.z = D_800453D8.motion.z;
    func_80234CDC();
    func_80234CE8(&effectAnchor.pos, D_800453D8.radius);
    func_802657F8();
    func_8023567C(&D_800453D8, 0.0f);
    effectAnchor.pos.x = D_800453D8.end.x;
    effectAnchor.pos.y = D_800453D8.end.y;
    effectAnchor.pos.z = D_800453D8.end.z;
    dx = effectAnchor.pos.x - old.x;
    dy = effectAnchor.pos.y - old.y;
    dz = effectAnchor.pos.z - old.z;
    if (fabsf(dy - rise) > 20.0f || fabsf(dx - step.x) > 20.0f || fabsf(dz - step.z) > 20.0f) {
        effectAnchor.pos = old;
        return 0;
    }
    D_8007BE08.x += dx;
    D_8007BE08.y += dy;
    D_8007BE08.z += dz;
    return 1;
}
