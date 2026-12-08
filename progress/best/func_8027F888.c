s32 func_80113AD0();
void func_8023B714(void *, s32 *, void *);
void func_8023A0DC(f32, f32, f32, f32 *, s32 *);
extern void *D_8006A4FC;
extern void *D_8007AFF8;
typedef struct 
{
  unsigned char pad_0[24];
  float field_18;
  float field_1C;
  float field_20;
} __repair_record_D_8006A4FC;
void func_8027F888(void)
{
  union 
  {
    unsigned char bytes[64];
    struct 
    {
      s32 x;
    } v18;
    struct 
    {
      char p[48];
      f32 x;
    } v48;
    struct 
    {
      char p[52];
      f32 x;
    } v4c;
    struct 
    {
      char p[56];
      f32 x;
    } v50;
  } m;
  void **base = &D_8007AFF8;
  f32 fs0;
  f32 v;
  f32 fv0;
  s32 n;
  s32 *ptr;
  ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_18 = 0.0f; v = (*((f32 *) 0x214970)) + (*((f32 *) (((char *) (*base)) + 0xd4))); fs0 = ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_18;
  if (v < fs0)
  {
    v += *((f32 *) 0x214974);
  }
  fv0 = *((f32 *) 0x214978);
  if (fv0 < v)
  {
    v -= fv0;
  }
  *((f32 *) (((char *) (*base)) + 0xd4)) = v;
  ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_1C = v;
  ((__repair_record_D_8006A4FC *) D_8006A4FC)->field_20 = fs0;
  func_8023B714(((char *) D_8006A4FC) + 0x18, &m.v18.x, ((char *) D_8006A4FC) + 0x24);
  n = func_80113AD0(); ptr = (s32 *) (((char *) (*base)) + 0x9e);
  func_8023A0DC(fs0, fs0, (f32) (n % (*((s16 *) ptr))), &m.v48.x, &m.v18.x);
  *((f32 *) (((char *) (*base)) + 0xc8)) = (*((f32 *) (((char *) (*base)) + 0xbc))) + m.v48.x;
  {
    f32 a = *((f32 *) (((char *) (*base)) + 0xc0));
    f32 c = *((f32 *) (((char *) (*base)) + 0xc4));
    f32 b = m.v4c.x;
    *((f32 *) (((char *) (*base)) + 0xcc)) = a + b;
    *((f32 *) (((char *) (*base)) + 0xd0)) = c + m.v50.x;
    *((s16 *) (((char *) (*base)) + 0x90)) = 1;
  }
  *((s16 *) (((char *) (*base)) + 0xa0)) = (func_80113AD0() & 255) + 127;
}


