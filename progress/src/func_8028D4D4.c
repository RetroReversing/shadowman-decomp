typedef struct { f32 x, y, z; } V3;
void func_8023A0DC(f32, f32, f32, V3 *, void *);
s32 transformPointByMatrix();
s32 spawnEffectNode();
extern s32 D_217BCC;
extern char *gPlayerMotion;
extern char effectTarget[];
extern s32 D_8007AF84;
extern char *gPlayerActor;
void func_8028D4D4(void)
{
  V3 out;
  V3 off;
  V3 delta;
  V3 zero;
  V3 res;
  f32 k;
  char *base;

  off.x = 0.0f;
  off.y = *(f32 *)(gPlayerMotion + 0x1C) - *(f32 *)0x215424;
  off.z = 0.0f;
  {
    f32 z = off.x;
    zero.x = zero.y = zero.z = z;
    transformPointByMatrix(D_8007AF84, 0xF, &zero, &res);
    k = *(f32 *)0x215428;
    func_8023A0DC(z, z, k, &out, gPlayerMotion + 0x34);
  }
  base = effectTarget;
  delta.x = *(f32 *)(base + 0x24) - *(f32 *)(gPlayerMotion + 0x24);
  delta.y = *(f32 *)(base + 0x28) - *(f32 *)(gPlayerMotion + 0x28) - k;
  delta.z = *(f32 *)(base + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C);
  spawnEffectNode(&res, &delta, &D_217BCC, 0, 1, *(u8 *)(gPlayerActor + 0x40));
}
