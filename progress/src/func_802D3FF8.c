typedef struct { s32 x[6]; } E;
extern struct { E tbl[2]; u8 pad0[0x1F4 - 0x30]; f32 a; f32 b; f32 c; u8 pad1[0x0C]; f32 d; f32 e; f32 f; } cameraState;
extern s32 D_80030C74;
char *func_802D3FF8(char *arg0)
{
  E *base = cameraState.tbl;
  f32 *p = (f32 *)&base[((s32 *)arg0)[1]];
  cameraState.a = p[2];
  cameraState.b = p[3];
  cameraState.c = p[4];
  cameraState.d = p[5];
  cameraState.e = p[6];
  D_80030C74 = 2;
  cameraState.f = p[7];
  return arg0 + 8;
}
