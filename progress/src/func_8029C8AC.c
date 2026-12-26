typedef struct { f32 x, y, z; } V3C8AC;
typedef struct { V3C8AC pos; V3C8AC vel; } PartC8AC;
typedef struct { u8 pad0[0x28]; u8 *verts; u8 pad2C[0xE]; u16 count; } ModelC8AC;
typedef struct {
    V3C8AC pos;
    u8 pad0C[0xC];
    V3C8AC vel;
    V3C8AC rot;
    u8 pad30[0x14];
    PartC8AC *part;
    u8 pad48[4];
    f32 scale;
    f32 maxTime;
    f32 time;
    s32 unk58;
    u8 pad5C[0x10];
    s32 index;
    u8 pad70[2];
    u8 flags;
} ObjC8AC;
typedef struct {
    u8 pad0[0x18];
    V3C8AC rot;
    V3C8AC pos;
    f32 scale;
    f32 m[4][3];
    ModelC8AC *model;
    s32 unk68;
    s32 unk6C;
    u8 alpha;
    u8 pad71[0xF];
    s32 tex;
    u8 pad84[0xC];
} DrawC8AC;
typedef struct { u8 pad0[8]; s32 tex; u8 padC[4]; } TexEntC8AC;

extern void func_802244AC(DrawC8AC *, s32);
extern void func_802397D0(void *);
extern void func_8023981C(void *);
extern void func_802398C8(void *, f32 (*)[3], void *);
extern void func_80239974(f32 (*)[3], f32 (*)[3], f32 (*)[3]);
extern void func_8025DAB8(V3C8AC *, f32 (*)[3]);
extern s32 effectGetHandle(s32);
extern ModelC8AC *func_802968C0(s32, s32);
extern s32 effectDrawList;
extern TexEntC8AC effectPartTexTable[];
extern u8 *stepHeightState;
extern f32 effectSlots[];

void func_8029C8AC(ObjC8AC *arg0) {
    DrawC8AC s;
    f32 sm[4][3];
    PartC8AC *part;
    ModelC8AC *model;
    u32 i;

    arg0->pos.x += arg0->vel.x * effectSlots[5];
    arg0->pos.y += arg0->vel.y * effectSlots[5];
    arg0->pos.z += arg0->vel.z * effectSlots[5];
    arg0->time -= effectSlots[5];
    part = arg0->part;
    if (arg0->time <= 0.0f) {
        arg0->time = 0.0f;
    }
    if (arg0->flags & 1) {
        part->vel.x *= *(f32 *)0x215C50;
        part->vel.y *= *(f32 *)0x215C50;
        part->vel.z *= *(f32 *)0x215C50;
    }
    part->pos.x += part->vel.x * effectSlots[5];
    part->pos.y += part->vel.y * effectSlots[5];
    part->pos.z += part->vel.z * effectSlots[5];
    model = func_802968C0(arg0->index, arg0->unk58);
    if (model != NULL) {
        s.tex = effectGetHandle(effectPartTexTable[arg0->index].tex);
        if (s.tex != 0) {
            f32 a;
            f32 lim;
            u32 t;
            u8 *v;
            s32 *p;
            u32 n;

            s.pos = arg0->pos;
            s.model = model;
            s.rot.x = s.rot.y = s.rot.z = 0.0f;
            s.unk68 = s.unk6C = 0;
            s.scale = arg0->scale;
            a = (arg0->time / arg0->maxTime) * *(f32 *)0x215C54;
            lim = *(f32 *)0x215C58;
            if (!(lim <= a)) {
                t = (s32)a;
            } else {
                t = (s32)(a - lim) | 0x80000000;
            }
            s.alpha = t;
            func_8025DAB8(&arg0->rot, s.m);
            for (i = 0, p = (s32 *)sm; i < 12; i++) {
                *p++ = 0;
            }
            sm[0][0] = part->pos.x;
            sm[1][1] = part->pos.y;
            sm[2][2] = part->pos.z;
            func_80239974(s.m, sm, s.m);
            s.m[3][0] = arg0->pos.x;
            s.m[3][1] = arg0->pos.y;
            s.m[3][2] = arg0->pos.z;
            func_802397D0(stepHeightState + 0x3C);
            func_802398C8(stepHeightState + 0x3C, s.m, stepHeightState + 0x3C);
            n = model->count;
            v = model->verts;
            for (i = 0; i < n; i++) {
                v[4] = v[5] = v[6] = v[7] = s.alpha;
                v += 8;
            }
            effectDrawList = s.tex;
            func_802244AC(&s, 1);
            func_8023981C(stepHeightState + 0x3C);
        }
    }
}

