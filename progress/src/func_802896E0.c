typedef struct { f32 x, y, z; } Vec3_802896E0;
typedef struct { u8 pad[0x24]; f32 x, y, z; } Cam_802896E0;
s32 randomInt(void);
void func_8023A0DC(f32, f32, f32, void *, void *);
void func_802A1A98(void *, void *, void *, s32, f32, f32, s32);
void spawnEffectNode(void *, void *, void *, s32, s32, s32);
extern s32 D_217AEC;
extern u8 *gPlayerMotion;
extern Cam_802896E0 effectTarget;
extern u8 *gPlayerActor;

static inline s32 rnd_802896E0(u16 n) {
    return randomInt() % n + 1;
}

void func_802896E0(void) {
    Vec3_802896E0 pos;
    Vec3_802896E0 vel;
    Vec3_802896E0 rot;
    Vec3_802896E0 dir;
    f32 a;
    f32 b;

    rot.x = 0.0f;
    rot.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x215190;
    rot.z = 0.0f;
    func_8023A0DC(0.0f, 0.0f, 110.0f, &pos, gPlayerMotion + 0x34);
    pos.x += *(f32 *)(gPlayerMotion + 0x24);
    pos.y += *(f32 *)(gPlayerMotion + 0x28) + *(f32 *)0x215194;
    pos.z += *(f32 *)(gPlayerMotion + 0x2C);
    vel.x = 0.0f;
    vel.y = 0.0f;
    vel.z = 0.0f;
    func_802A1A98(&pos, &vel, &rot, 0x14, *(f32 *)0x215198, *(f32 *)0x215198, 0);
    a = rnd_802896E0(60);
    b = rnd_802896E0(60);
    a -= *(f32 *)0x21519C;
    b -= *(f32 *)0x21519C;
    dir.x = (effectTarget.x - *(f32 *)(gPlayerMotion + 0x24)) + a;
    dir.y = ((effectTarget.y - *(f32 *)(gPlayerMotion + 0x28)) - *(f32 *)0x2151A0) + b;
    dir.z = (effectTarget.z - *(f32 *)(gPlayerMotion + 0x2C)) - a;
    spawnEffectNode(&pos, &dir, &D_217AEC, 0, 1, gPlayerActor[0x40]);
}
