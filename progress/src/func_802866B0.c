u32 randomInt(void);
void func_8023A0DC(f32, f32, f32, f32 *, void *);
f32 func_802759C4(f32);
void func_802A1A98(f32 *, f32 *, f32 *, s32, f32, f32, s32);
void spawnEffectNode(f32 *, f32 *, void *, s32, s32, s32);
extern u8 D_00217BAC[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;

typedef struct { f32 x, y, z; } V2866B0;
typedef struct { u8 pad[0x24]; V2866B0 pos; } G2866B0;
extern G2866B0 effectAnchor;

static inline s32 rand2866B0(u16 n) {
    return (s32)randomInt() % n;
}

void func_802866B0(f32 x, f32 height) {
    V2866B0 pos;
    V2866B0 vel;
    V2866B0 off;
    V2866B0 dir;
    f32 zero;
    f32 rx;
    s32 ry;
    f32 temp;

    off.x = 0.0f;
    zero = off.x;
    off.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x214F70;
    *(s32 *)&off.z = 0;
    func_8023A0DC(x, zero, 165.0f, &pos.x, gPlayerMotion + 0x34);
    pos.x += *(f32 *)(gPlayerMotion + 0x24);
    pos.y += *(f32 *)(gPlayerMotion + 0x28) + height;
    pos.z += *(f32 *)(gPlayerMotion + 0x2C);
    vel.x = zero;
    vel.y = zero;
    vel.z = zero;
    func_802A1A98(&pos.x, &vel.x, &off.x, 0x26, *(f32 *)0x214F74, *(f32 *)0x214F78, 0);
    rx = rand2866B0(60) + 1;
    ry = rand2866B0(60);
    rx -= *(f32 *)0x214F7C;
    dir.x = (effectAnchor.pos.x - *(f32 *)(gPlayerMotion + 0x24)) + rx;
    temp = (f32)(ry + 1) - *(f32 *)0x214F7C;
    dir.y = (effectAnchor.pos.y - *(f32 *)(gPlayerMotion + 0x28) - *(f32 *)0x214F80) + temp;
    dir.z = effectAnchor.pos.z - *(f32 *)(gPlayerMotion + 0x2C) - rx;
    dir.y = func_802759C4(dir.y);
    spawnEffectNode(&pos.x, &dir.x, D_00217BAC, 0, 1, gPlayerActor[0x40]);
}
