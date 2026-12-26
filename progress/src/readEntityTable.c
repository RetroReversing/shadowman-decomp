extern u32 entityCapacity;
extern s32 entityStream;
s32 readStreamU32(s32);
s16 readStreamS16(s32);
s32 readStreamU8(s32);
f32 readStreamF32(s32);
s32 func_80233D40(s32);
typedef struct 
{
  f32 f;
  s32 p;
} VE;
typedef struct E
{
  s16 type;
  s16 cnt;
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  f32 e;
  f32 f;
  s32 g;
  f32 h;
  f32 i;
  f32 j;
  f32 pad2C;
  f32 pad30;
  VE *vp;
  f32 k;
  f32 l;
  s16 m;
  s16 n;
  u8 *str;
  f32 o;
  f32 p;
  s16 q;
  s16 r;
  s16 s;
  s16 pad56[3];
} E;
void readEntityTable(E *arg0, s32 arg1, s32 arg2, unsigned long arg3)
{
  u16 __repair_c_u16;
  u32 i;
  u32 k;
  u16 off;
  s32 n;
  s32 cnt;
  s32 cnt_b1;
  u8 c;
  f32 half;
  n = readStreamS16(entityStream);
  readStreamS16(entityStream);
  off = 0;
  readStreamU32(entityStream);
  i = 0;
  if (entityCapacity != 0)
  {
    do
    {
      arg0[i].type = -1;
    } while (++i < entityCapacity);
  }

  i = 0;
  if (n != 0)
  {

    do
    {
    arg0[i].type = readStreamU8(entityStream) & 0xFF;
    arg0[i].s = readStreamU8(entityStream) & 0xFF;
    arg0[i].m = readStreamS16(entityStream);
    arg0[i].n = readStreamS16(entityStream);
    arg0[i].a = readStreamF32(entityStream);
    arg0[i].b = readStreamF32(entityStream);
    arg0[i].c = readStreamF32(entityStream);
    arg0[i].h = arg0[i].a; arg0[i].i = arg0[i].b; arg0[i].j = arg0[i].c;
    arg0[i].d = readStreamS16(entityStream);
    arg0[i].e = readStreamF32(entityStream);
    arg0[i].f = readStreamS16(entityStream) * (1.0f / 4096.0f);
    arg0[i].o = readStreamS16(entityStream) * (1.0f / 4096.0f);
    arg0[i].p = readStreamS16(entityStream) * (1.0f / 4096.0f);
    arg0[i].q = readStreamS16(entityStream);
    arg0[i].r = readStreamS16(entityStream);
    arg0[i].k = readStreamS16(entityStream) * (1.0f / 4096.0f);
    arg0[i].l = readStreamS16(entityStream) * (1.0f / 4096.0f);
    arg0[i].g = func_80233D40(entityStream);
    cnt = arg0[i].type;
    if (cnt < 6)
    {
      if (cnt >= 2)
      {
        cnt_b1 = readStreamS16(entityStream);
        arg0[i].cnt = cnt_b1;
        arg0[i].vp = (VE *) ((*(&arg2)) + off);
        off += cnt_b1 * 8;
        while (off & 3)
        {
          off++;
        }

        for (k = 0; k < ((u32) cnt_b1); k++)
        {
          arg0[i].vp[k].p = (*(&arg3)) + (readStreamS16(entityStream) << 3);
          arg0[i].vp[k].f = readStreamS16(entityStream) * (1.0f / 4096.0f);
        }

      }
    }
    if (arg0[i].type == 5)
    {
      c = readStreamU8(entityStream); __repair_c_u16 = c;
      arg0[i].str = (u8 *) ((*(&arg2)) + off);
      off += (__repair_c_u16) + 1;
      while (off & 3)
      {
        off++;
      }

      for (k = 0; k < ((u32) (__repair_c_u16)); k++)
      {
        arg0[i].str[k] = readStreamU8(entityStream);
      }

      arg0[i].str[__repair_c_u16] = 0;
    }
    } while (++i < (u32)n);
  }
}

