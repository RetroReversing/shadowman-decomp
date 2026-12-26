typedef struct 
{
  u32 w0;
  u32 w1;
} Cmd_80112AB0;
typedef struct 
{
  u8 pad00[0x14];
  void *state;
  f32 ratio;
  s32 upitch;
  f32 delta;
  s32 first;
} Resampler_80112AB0;
typedef struct 
{
  u32 input;
  u32 output;
  s16 ffcoef;
  s16 fbcoef;
  s16 gain;
  f32 rsinc;
  f32 rsval;
  s32 rsdelta;
  f32 rsgain;
  void *lp;
  Resampler_80112AB0 *rs;
} Delay_80112AB0;
typedef struct 
{
  u8 pad00[0x18];
  s16 *input;
} Fx_80112AB0;
Cmd_80112AB0 *loadReverbBuffer(Fx_80112AB0 *, s16 *, s32, s32, Cmd_80112AB0 *);
f32 func_80113040(Delay_80112AB0 *, s32);
u32 func_801176C0(void *);
inline static s32 inline_fn(f32 arg0)
{
  return (s32) arg0;
}

Cmd_80112AB0 *func_80112AB0(Fx_80112AB0 *r, Delay_80112AB0 *d, s32 buff, s32 incount, Cmd_80112AB0 *p)
{
  s32 ramalign;
  s32 length;
  s16 *out_ptr;
  f32 fincount;
  f32 fratio;
  f32 fdelta;
  f32 unity;
  s32 count;
  Cmd_80112AB0 *ptr = p;
  if (d->rs)
  {
    length = d->output - d->input;
    fdelta = func_80113040(d, incount);
    unity = *((f32 *) 0x1023AC);
    fdelta /= length;
    fdelta = (s32) (fdelta * unity);
    fdelta = fdelta * (*((f32 *) 0x1023B0));
    fratio = (*((f32 *) 0x1023B4)) - fdelta;
    fincount = d->rs->delta + (fratio * ((f32) incount));
    count = inline_fn(fincount);
    d->rs->delta = fincount - ((f32) count);
    out_ptr = &r->input[-(d->output - d->rsdelta)];
    ramalign = (((s32) out_ptr) & 0x7) >> 1;
    ptr = loadReverbBuffer(r, out_ptr - ramalign, 0x280, count + ramalign, ptr);
    do { {
      Cmd_80112AB0 *a = ptr++;
      a->w0 = 0x08000000 | ((0x280 + (ramalign << 1)) & 0xFFFF);
      a->w1 = (buff << 16) | ((incount << 1) & 0xFFFF);
    }
    {
      Cmd_80112AB0 *a = ptr++;
      a->w0 = (0x05000000 | ((d->rs->first & 0xFF) << 16)) | (inline_fn(fratio * unity) & 0xFFFF);
      a->w1 = func_801176C0(d->rs->state);
    }
    d->rs->first = 0;
    d->rsdelta += count - incount; } while (0);
  }
  else
  {
    do { out_ptr = &r->input[-d->output];
    ptr = loadReverbBuffer(r, out_ptr, buff, incount, ptr); } while (0);
  }
  return ptr;
}


