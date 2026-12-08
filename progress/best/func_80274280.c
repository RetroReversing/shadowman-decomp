void func_8023A0DC(f32, f32, f32, void *, void *);
void func_802403D4(f32 *, f32 *, f32);
extern u8 D_212078[];
extern s32 D_800311F0;
extern s32 D_8006A588;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
typedef struct 
{
  u8 pad[0x44];
  s32 flags;
} Obj;
inline static s32 inline_fn(Obj *arg0)
{
  return arg0->flags;
}

void func_80274280(void)
{
  void *p8007AFF8_1;
  void *p8007AFF8_2;
  void *p8007AFF8_3;
  void *p8007AFF8_4;
  u8 *__base_D_212078;
  f32 a[3];
  f32 b[3];
  f32 scale;
  u8 *temp;
  s32 flags = ((Obj *) D_8007AFF8)->flags;
  if (flags & 0x100000) goto check_special;
  if (flags & 0x04000000) goto clear_flag;
  {
      do { func_8023A0DC(scale = 0.0f, scale, scale, a, (f32 *) (((u8 *) D_8006A4FC) + 0x34)); } while (0);
      a[0] += *((f32 *) (((u8 *) D_8006A4FC) + 0x24));
      a[2] += *((f32 *) (((u8 *) D_8006A4FC) + 0x2C));
      __base_D_212078 = D_212078;
      p8007AFF8_1 = D_8007AFF8;
      temp = __base_D_212078 + ((*((u8 *) (((u8 *) p8007AFF8_1) + 0x40))) * 0x6C);
      a[1] += ((*((f32 *) (temp + 0x38)))) + ((*((f32 *) (((u8 *) D_8006A4FC) + 0x28))));
      {
          f32 zero = scale;
          p8007AFF8_2 = D_8007AFF8;
          scale = (f32) (*((u8 *) ((__base_D_212078 + ((*((u8 *) (((u8 *) p8007AFF8_2) + 0x40))) * 0x6C)) + 0x3C)));
        func_8023A0DC(zero, zero, scale, b, (f32 *) (((u8 *) D_8006A4FC) + 0x34));
      }
      {
        D_800311F0 = 1;
        b[0] += a[0]; b[1] += a[1]; b[2] += a[2];
        func_802403D4(a, b, scale);
        D_800311F0 = 0;
        if (D_8006A588 == 1)
        {
          p8007AFF8_3 = D_8007AFF8;
          ((Obj *) p8007AFF8_3)->flags |= 0x04000000;
        }
      }
    }
check_special:
  if (!(inline_fn((Obj *) D_8007AFF8) & 0x04000000))
    return;
clear_flag:
  p8007AFF8_4 = D_8007AFF8;
  if (inline_fn((Obj *) p8007AFF8_4) & 0x100)
    ((Obj *) p8007AFF8_4)->flags &= ~0x100;

}


