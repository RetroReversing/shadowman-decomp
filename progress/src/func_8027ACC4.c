typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x1C]; f32 f1C; u8 pad20[4]; V3 pos; u8 pad30[4]; u8 rot[4]; } Obj;
s32 randomInt();
f32 func_80236880(V3 *, V3 *);
void func_8023A0DC(f32, f32, f32, V3 *, void *);
void func_80270E0C(f32);
void func_802A1A98(V3 *, V3 *, V3 *, s32, f32, f32, s32);
void spawnEffectNode(V3 *, V3 *, void *, s32, s32, s32);
extern char D_217B6C[];
extern Obj *gPlayerMotion;
extern Obj effectAnchor;
extern u8 *gPlayerActor;

void func_8027ACC4(f32 arg0, f32 arg1, f32 arg2) {
    V3 out;
    V3 pos;
    V3 zv;
    V3 off;
    V3 rot;
    f32 zero;
    f32 ang;
    f32 t;
    s32 n = 20;
    s32 a;
    s32 b;

    func_80270E0C(*(f32 *)0x2144D8);
    *(s32 *)&rot.x = 0;
    *(s32 *)&rot.z = 0;
    rot.y = gPlayerMotion->f1C - *(f32 *)0x2144DC;
    zero = rot.x;
    func_8023A0DC(arg0, zero, arg2, &off, gPlayerMotion->rot);
    off.x += gPlayerMotion->pos.x;
    off.y += gPlayerMotion->pos.y - arg1;
    off.z += gPlayerMotion->pos.z;
    zv.x = zero;
    zv.y = zero;
    zv.z = zero;
    func_802A1A98(&off, &zv, &rot, 0x14, *(f32 *)0x2144E0, *(f32 *)0x2144E0, 0);
    pos.x = effectAnchor.pos.x;
    pos.y = effectAnchor.pos.y;
    pos.z = effectAnchor.pos.z;
    randomInt();
    randomInt();
    ang = gPlayerMotion->f1C - func_80236880(&pos, &gPlayerMotion->pos);
    if (ang < zero) {
        ang += *(f32 *)0x2144E4;
    }
    if (*(f32 *)0x2144E8 < ang) {
        ang -= *(f32 *)0x2144E8;
    }
    do { do { if (*(f32 *)0x2144EC < ang && ang < *(f32 *)0x2144F0) {
        s32 n = 20;
        a = (s32)randomInt() % n + 1;
        t = a;
        b = (s32)randomInt() % n + 1;
        t -= *(f32 *)0x2144F4;
        out.x = effectAnchor.pos.x - gPlayerMotion->pos.x + t;
        { f32 bf; bf = (f32)b - *(f32 *)0x2144F4; out.y = (effectAnchor.pos.y - gPlayerMotion->pos.y) + bf; }
        out.z = effectAnchor.pos.z - gPlayerMotion->pos.z - t;
    } else {
        func_8023A0DC(0.0f, 0.0f, -200.0f, &out, gPlayerMotion->rot);
    } } while (0); } while (0);
    spawnEffectNode(&off, &out, D_217B6C, 0, 1, gPlayerActor[0x40]);
    func_80270E0C(*(f32 *)0x2144F8);
}

