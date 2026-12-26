typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} Color;
typedef struct 
{
  u8 unk0;
  u8 unk1;
} S_D_80030610;
typedef struct 
{
  u8 pad[0x14];
  s32 flags;
} S_D_80030E40;
void func_801186D0(char *, char *, ...);
void func_8021F8CC(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void drawTextString(void *, char *, s32, s32, s32, Color, f32, f32);
void func_80227D60(u8);
f32 func_8022A308(void *, s16);
unsigned char func_8022A358(void *, s16, f32 *, f32 *);
char *func_8025FD6C(s32);
extern u8 D_100F80[];
extern u8 D_101760[];
extern Color D_2013D8;
extern char D_2013DC[];
extern char D_2013E0[];
extern f32 D_8002D200;
extern f32 D_8002D204;
extern S_D_80030610 D_80030610[];
extern S_D_80030E40 D_80030E40;
extern s32 *D_80059644;
extern s32 D_80074BB0;
extern u16 D_80075F48;
typedef struct 
{
  u8 pad[0x38];
  s16 unk38;
} S_func_80227E00_arg0;
inline static const f32 inline_fn()
{
  return *((const f32 *) 0x2013F4);
}

/* Draws the status HUD: pickup icons for the set flags, the current counter and label, and the alpha-faded panel, then the bottom line. */ void drawStatusHud(S_func_80227E00_arg0 *arg0)
{
  S_D_80030610 *tab1;
  u8 icons[8];
  Color color;
  char buf[256];
  f32 sx;
  f32 sy;
  S_D_80030E40 *state;
  s8 count;
  s16 x;
  s16 idx;
  S_D_80030610 *entry;
  f32 f;
  f32 lim;
  f32 y;
  state = &D_80030E40;
  color = D_2013D8;
  count = 0;
  if (state->flags & 4)
  {
    count = 1;
    icons[0] = 2;
  }
  if (state->flags & 2)
  {
    icons[count++] = 1;
  }
  if (state->flags & 8)
  {
    icons[count++] = 3;
  }
  if (state->flags & 1)
  {
    icons[count++] = 0;
  }
  func_8022A358(arg0, arg0->unk38, &sx, &sy);
  f = func_8022A308(arg0, arg0->unk38) * (*((const f32 *) 0x2013E4));
  lim = *((const f32 *) 0x2013E8);
  {
    u32 t;
    if (!(lim <= f))
    {
      t = (s32) f;
    }
    else
    {
      t = ((s32) (f - lim)) | 0x80000000;
    }
    color.a = t;
  }
  if (count != 0)
  {
    x = 30;
    for (count--; count >= 0; count--)
    {
      func_8021F8CC(*((const f32 *) 0x2013EC), x, 0.0f, 0.0f, D_8002D200, D_8002D204, 32, 32, D_80059644[icons[count]] + 32, D_80059644[icons[count]], 0, 0, color.r, color.g, color.b, color.a);
      x += 36;
    }

  }
  if (D_80074BB0 != 0x15)
  {
    y = inline_fn();
    func_8021F8CC(*((const f32 *) 0x2013F0), y, 0.0f, 0.0f, D_8002D200, D_8002D204, 32, 34, D_80059644[4] + 32, D_80059644[4], 0, 0, color.r, color.g, color.b, color.a);
    do { idx = ((s16 *) (&D_80074BB0))[1];
    if (idx > (16 - 1))
    {
      idx -= 16;
    }
    tab1 = D_80030610;
    ;
    func_801186D0(buf, D_2013DC, (tab1 + idx)->unk1);
    drawTextString(D_101760, buf, 155, 50, 0, color, sx, sy);
    func_8021F8CC(*((const f32 *) 0x2013F8), y, 0.0f, 0.0f, D_8002D200, D_8002D204, 32, 32, D_80059644[5] + 32, D_80059644[5], 0, 0, color.r, color.g, color.b, color.a); } while (0);
    func_801186D0(buf, D_2013DC, (tab1 + idx)->unk0);
    drawTextString(D_101760, buf, 155, 70, 0, color, sx, sy);
    func_801186D0(buf, D_2013DC, D_80075F48);
    drawTextString(D_101760, buf, 185, 50, 0, color, sx, sy);
    func_8021F8CC(*((const f32 *) 0x2013FC), y, 0.0f, 0.0f, D_8002D200, D_8002D204, 32, 32, D_80059644[5] + 32, D_80059644[5], 0, 0, color.r, color.g, color.b, color.a);
    drawTextString(D_101760, D_2013E0, 185, 70, 0, color, sx, sy);
  }
  drawTextString(D_100F80, func_8025FD6C(D_80074BB0), 160, 20, 1, color, sx, sy);
  func_80227D60(color.a);
}


