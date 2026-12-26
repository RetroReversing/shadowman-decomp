typedef struct { s32 x, y, z; } V3;
s32 drawEffectObject(void *, s32, s32, s32);
s32 effectGetHandle(s32);
s32 effectSampleTexture(s32, s32);
extern s32 D_8002C774;
void func_802AAC10(char *arg0)
{
  struct { char b[0x18]; V3 a; V3 c; f32 f; char pad[0x30]; s32 r[3]; volatile char v; char p2[0xF]; s32 s; char p3[8]; } L;
  L.s = effectGetHandle(D_8002C774);
  if (L.s != 0)
  {
    L.c = *(V3 *)(arg0 + 0x54);
    L.a = *(V3 *)(arg0 + 0x84);
    L.r[0] = effectSampleTexture(0x13, *(s32 *)(arg0 + 0x34));
    L.r[2] = 0;
    L.r[1] = 0;
    L.v = 0xFF;
    L.f = *(f32 *)0x2164DC;
    drawEffectObject(L.b, 0, 6, -1);
  }
}
