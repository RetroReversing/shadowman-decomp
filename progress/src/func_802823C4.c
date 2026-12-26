u32 randomInt(void);
void func_8023A0DC(f32, f32, f32, void *, void *);
f32 func_802759C4(f32);
s32 func_802A1A98(void *, void *, void *, s32, f32, f32, s32);
s32 spawnEffectNode(void *, void *, void *, s32, s32, s32);
typedef struct { f32 x, y, z; } V823;
typedef struct { u8 pad0[0x1C]; f32 height; u8 pad20[4]; V823 pos; u8 pad30[4]; f32 mtx[9]; } O823;
typedef struct { u8 pad0[0x24]; V823 pos; } P823;
extern s32 D_217B6C;
extern O823 *gPlayerMotion;
extern P823 effectTarget;
extern u8 *gPlayerActor;
static inline s32 rnd823(u16 n) { return (s32)randomInt() % n; }
void func_802823C4(f32 arg0, f32 arg1, f32 arg2) {
    V823 pos; V823 vel; V823 off; V823 dir; f32 zero; f32 rad;
    *(s32 *)&off.x = 0;
    off.y = gPlayerMotion->height - *(f32 *)0x214BCC;
    off.z = 0.0f;
    zero = off.x;
    func_8023A0DC(arg0, zero, arg2, &pos, gPlayerMotion->mtx);
    pos.x += gPlayerMotion->pos.x;
    pos.y += gPlayerMotion->pos.y - arg1;
    pos.z += gPlayerMotion->pos.z;
    vel.x = zero; vel.y = zero; vel.z = zero;
    rad = *(f32 *)0x214BD0;
    func_802A1A98(&pos, &vel, &off, 0x14, rad, rad, 0);
    if (zero < arg0 && arg0 < *(f32 *)0x214BD4) {
        f32 a; s32 b; f32 half;
        a = (f32)(rnd823(60) + 1);
        b = rnd823(60);
        half = *(f32 *)0x214BD8;
        a -= half;
        dir.x = (effectTarget.pos.x - gPlayerMotion->pos.x) + a;
        { f32 bf; bf = (f32)(b + 1) - half; dir.y = (effectTarget.pos.y - gPlayerMotion->pos.y - *(f32 *)0x214BDC) + bf; }
        dir.z = (effectTarget.pos.z - gPlayerMotion->pos.z) - a;
    } else {
        func_8023A0DC(arg0, 0.0f, arg2, &dir, gPlayerMotion->mtx);
    }
    dir.y = func_802759C4(dir.y);
    spawnEffectNode(&pos, &dir, &D_217B6C, 0, 1, gPlayerActor[0x40]);
}
