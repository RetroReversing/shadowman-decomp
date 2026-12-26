typedef struct { f32 x, y, z; } V3;
void func_8023A0DC(f32, f32, f32, V3 *, void *);
s32 spawnEffectNode();
extern s32 D_217C2C;
extern char *gPlayerMotion;
extern char effectTarget[];
extern char *gPlayerActor;
void func_8028D3D0(void)
{
    V3 out;
    V3 off;
    V3 delta;
    f32 k = *(f32 *)0x215420;
    f32 z;
    char *base;

    off.x = 0.0f;
    off.y = *(f32 *)(gPlayerMotion + 0x1C) - k;
    off.z = 0.0f;
    z = off.x;
    func_8023A0DC(z, z, 250.0f, &out, gPlayerMotion + 0x34);
    out.x += *(f32 *)(gPlayerMotion + 0x24);
    out.y += *(f32 *)(gPlayerMotion + 0x28);
    out.z += *(f32 *)(gPlayerMotion + 0x2C);
    base = effectTarget;
    delta.x = *(f32 *)(base + 0x24) - *(f32 *)(gPlayerMotion + 0x24);
    delta.y = *(f32 *)(base + 0x28) - (*(f32 *)(gPlayerMotion + 0x28) - k);
    delta.z = *(f32 *)(base + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C);
    spawnEffectNode(&out, &delta, &D_217C2C, 0, 1, *(u8 *)(gPlayerActor + 0x40));
}
