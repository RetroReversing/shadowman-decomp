typedef struct 
{
  s32 pad;
  u16 w;
  u16 h;
} VidMode;
typedef struct 
{
  s32 data[20];
} VidRegs;
extern VidMode D_201FD0[];
extern u8 D_2020CC[];
extern VidRegs D_800278A0[];
extern s32 D_8002C0F0;
extern s16 D_8002C100[];
extern u16 D_8002C110;
extern u16 D_8002C112;
extern s32 D_8002C114[];
extern s8 D_8002C1BC;
extern s32 D_8002C240;
extern f32 D_8002D200;
extern f32 D_8002D204;
extern f32 D_8002D208;
extern f32 D_8002D20C;
extern VidRegs *D_8002D210;
extern s32 D_8002D214[];
extern s16 D_800597B8;
extern VidRegs D_800597C8;
extern s32 D_80059818;
void func_80103170(void);
void osViBlack(u8);
s16 func_8022D634(s32, s32);
void func_8022D6A8(s32, s32, s32);
void func_8022D91C(s32, s32, s32, s32);
void func_8022D538(void);
void osViSwapBuffer(s32);
void func_8011BA20(s32, s32, s32, s32);
void osWritebackDCacheAll(void);
void func_80116200(VidRegs *);
void func_80116250(s32);
inline static int inline_fn()
{
  return (D_8002C240 + 1) % 2;
}

void func_8022DAF0(s32 mode)
{
  u8 changed;
  s16 idx;
  VidRegs *regs;
  s32 old;
  s32 v;
  s16 sw;
  s16 sh;
  f32 fw;
  f32 fh;
  f32 k;
  if (mode == 1)
  {
    D_8002C0F0 |= 0x8000;
  }
  else
  {
    D_8002C0F0 &= ~0x8000;
  }
  old = D_80059818; D_80059818 = mode; changed = old != mode;
  if (changed)
  {
    func_80103170();
    osViBlack(1);
  }
  D_8002C110 = D_201FD0[mode].w; D_8002C112 = D_201FD0[mode].h; D_8002C1BC = 1;
  idx = func_8022D634(D_8002C110, D_8002C112); regs = &D_800278A0[D_2020CC[idx]];
  D_800597B8 = idx; D_8002D210 = regs; D_800597C8 = *regs;
  func_8022D6A8(D_8002D214[D_800597B8], D_8002C110, D_8002C112);
  func_8022D91C(0, 0, 0, 0);
  func_8022D538();
  sw = D_8002C110 * 2; D_8002C100[0] = sw; sh = D_8002C112 * 2; D_8002C100[1] = sh; D_8002C100[5] = sh; D_8002C100[4] = sw;
  fw = (*((volatile u16 *) (&D_8002C110))) * (*((f32 *) 0x2020F4)); fh = (*((volatile u16 *) (&D_8002C112))) * (*((f32 *) 0x2020F8));
  k = *((f32 *) 0x2020FC); D_8002D200 = fw; D_8002D204 = fh; D_8002D208 = k / fw; D_8002D20C = k / fh;
  osViSwapBuffer(D_8002C114[D_8002C240]);
  D_8002C240 = inline_fn();
  func_8011BA20(D_8002C114[0], 0, (D_8002C110 * D_8002C112) * 4, D_8002C110);
  if (changed)
  {
    osWritebackDCacheAll();
    func_80116200(D_8002D210);
    v = 0x42;
    if (D_8002C0F0 & 0x8000)
    {
      v = 0xC2;
    }
    func_80116250(v);
    osViBlack(0);
  }
}

