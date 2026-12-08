typedef struct { f32 x, y, z; } V3;
typedef struct {
    f32 radius;
    V3 start;
    V3 dir;
    V3 vel;
    s32 unk28;
    void *params;
    u8 pad30[0x14];
    u16 hit;
    V3 pos;
    V3 out;
    void *list;
    u8 pad64[4];
} Trace;
typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    f32 unk10;
    s16 unk14;
    u8 pad16[0x42];
} Params;
typedef struct { u8 pad[0x24]; V3 pos; u8 pad30[4]; u8 list[4]; } Obj;
typedef struct { u8 pad[0x3C]; u8 radius; u8 pad3D[0x2F]; } Row;
typedef struct { u8 pad[0x40]; u8 type; } Ent;
typedef struct { u8 pad[0x138]; s8 timer; } Act;
extern Obj *D_8006A4FC;
extern Ent *D_8007AFF8;
extern Row D_212078[];
extern s32 D_80052774;
void func_8023988C(s32 arg0, Act *arg1, void *);
void func_80234CDC();
void func_80234CE8(V3 *, s32);
void func_8023641C(V3 *, s32);
void func_8023567C(Trace *,f32);

typedef union {
    s32 i;
    f32 f;
} U32F32;

s32 func_8010CACC(s32 arg0, Act *arg1, V3 *arg2) {
    Trace tr;
    Params pm;
    f32 mtx[4][4];
    V3 old;
    V3 step;
    V3 end;
    f64 len;
    U32F32 dist;

    old = D_8006A4FC->pos;
    func_8023988C(arg0, arg1, mtx);
    step.x = arg2->x * *(f32 *)0x101FE8;
    step.y = arg2->y * *(f32 *)0x101FE8;
    step.z = *(f32 *)0x101FE8 * arg2->z;
    end.x = D_8006A4FC->pos.x + step.x;
    end.y = D_8006A4FC->pos.y + step.y;
    end.z = D_8006A4FC->pos.z + step.z;
    tr.radius = D_212078[D_8007AFF8->type].radius;
    tr.start.x = old.x;
    tr.start.y = old.y;
    tr.start.z = old.z;
    tr.dir.x = arg2->x;
    tr.dir.y = arg2->y;
    tr.dir.z = arg2->z;
    tr.vel.x = arg2->x * (f32)D_80052774;
    tr.vel.y = arg2->y * (f32)D_80052774;
    tr.vel.z = arg2->z * (f32)D_80052774;
    len = __builtin_fabs(step.x * step.x + step.y * step.y + step.z * step.z);
    tr.list = D_8006A4FC->list;
    tr.unk28 = 1;
    tr.hit = 0;
    pm.unk0 = 1;
    pm.unk4 = 0;
    pm.unk8 = *(f32 *)0x101FEC;
    pm.unkC = 0;
    pm.unk14 = 4;
    pm.unk10 = D_212078[D_8007AFF8->type].radius;
    tr.params = &pm;
    dist.f = len + *(f64 *)0x101FF0;
    func_80234CDC(tr.list);
    func_80234CE8(&end, dist.i);
    func_8023641C(&end, dist.i);
    func_8023567C(&tr,1.0f);
    if (tr.hit == 0) {
        D_8006A4FC->pos.x += arg2->x;
        D_8006A4FC->pos.y += arg2->y;
        D_8006A4FC->pos.z += arg2->z;
        if (arg1->timer - D_80052774 < 0) {
            arg1->timer = 0;
        } else {
            arg1->timer -= D_80052774;
        }
    } else {
        arg2->x = tr.out.x;
        arg2->z = tr.out.z;
        D_8006A4FC->pos.x = tr.pos.x;
        D_8006A4FC->pos.y += arg2->y;
        D_8006A4FC->pos.z = tr.pos.z;
        arg1->timer += D_80052774;
    }
    return 0;
}
