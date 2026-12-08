void func_80109318(s32, char *, s32);
void func_8023A0DC(f32, f32, s32, f32 *, char *);
void func_802A5EC4(f32 *, f32 *, void *, s32, s32, s32);
extern char D_21788C[];
inline static f32 inline_fn()
{
  return *((f32 *) 0x202e70);
}

void func_8024B800(char *arg0)
{
  f32 zero;
  f32 v[3];
  f32 w[3];
  f32 x[3];
  char *s1;
  char *p;
  char *s0;
  s32 n;

  s1 = *((char **) (arg0 + 8));
  p = *((char **) (s1 + 0x6c));
  n = (*((s32 *) (p + 4))) - 1;
  *((s32 *) (p + 4)) = n;
  if (n <= 0)
  {
    n = *((s16 *) (s1 + 0x7c));
    if (!n)
    {
      n = 0xc8;
    }
    do { ((struct { char pad[4]; s32 count; } *) p)->count = n; } while (0);
    s0 = s1 + 0x34;
    zero = 0.0f;
    func_8023A0DC(zero, inline_fn(), 0xc1f00000, v, s0);
    v[0] += *((f32 *) (s1 + 0x24)); v[1] += *((f32 *) (s1 + 0x28)); v[2] += *((f32 *) (s1 + 0x2c));
    x[1] = zero; x[0] = zero; x[2] = *((f32 *) 0x202e74);
    w[0] = (*((f32 *) (s0 + 8))) * (*((f32 *) 0x202e74));
    w[1] = (*((f32 *) (s0 + 0x14))) * (*((f32 *) 0x202e74));
    w[2] = (*((f32 *) (s0 + 0x20))) * (*((f32 *) 0x202e74));
    func_802A5EC4(v, w, D_21788C, 0, 2, 0);
    func_80109318(0x1a9, s1 + 0x24, 0);
  }
}
