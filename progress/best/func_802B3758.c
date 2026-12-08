#define C28 (*(f32 *)0x216A28)
#define C2C (*(f32 *)0x216A2C)
#define C30 (*(f32 *)0x216A30)
#define C34 (*(f32 *)0x216A34)
#define C38 (*(f32 *)0x216A38)
#define C3C (*(f32 *)0x216A3C)
#define C40 (*(f32 *)0x216A40)
#define C44 (*(f32 *)0x216A44)
#define C48 (*(f32 *)0x216A48)
#define C4C (*(f32 *)0x216A4C)
#define C50 (*(f32 *)0x216A50)
#define C54 (*(f32 *)0x216A54)
#define C58 (*(f32 *)0x216A58)
#define C5C (*(f32 *)0x216A5C)
#define C60 (*(f32 *)0x216A60)
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec;
typedef struct 
{
  Vec v;
  f32 pad;
} Vec4;
typedef struct 
{
  f32 m[9];
} Mat;
typedef struct 
{
  s16 x;
  s16 y;
  s16 z;
  s16 s;
  s16 t;
  s32 color;
} Vertex;
typedef struct 
{
  u8 pad00[0x2C];
  f32 unk2C;
  f32 unk30;
  u8 pad34[0x1D];
  s8 unk51;
  u8 pad52[2];
  Vec unk54;
  f32 unk60;
  f32 unk64;
  f32 unk68;
  Vec unk6C;
  u8 pad78[0x14];
  f32 unk8C;
  u8 pad90[8];
  f32 unk98;
} Arg;
typedef struct 
{
  u8 pad00[0x18];
  Vec v18;
  Vec v24;
  f32 f30;
  Mat m34;
  u8 pad58[0x0C];
  s32 f64;
  s32 f68;
  s32 f6C;
  u8 f70;
  u8 pad71[0x0F];
  s32 f80;
  u8 pad84[0x0C];
} L1;
typedef struct 
{
  L1 l1;
  Vec4 A;
  Vec4 B;
  Vec4 C;
  Vec4 D;
  Vec4 E;
  Vec4 F;
  Vec4 G;
  Vec4 H;
  Vec4 I;
  u8 sp138;
  u8 pad139[3];
  s32 sp13C;
  u32 padEnd[4];
} Frame;
void *func_8021E37C(s32);
void func_80222D10(void *, s32, s32, void *, void *);
void func_80239A94(f32);
void func_8025DD7C(void *, s32, s32, s32);
s32 func_80296738(s32);
s32 func_802968C0(s32, f32);
void func_802A5D00(void *, f32 *);
f32 func_802A65D0(void *, f32, f32);
extern Vec D_2169F0;
extern u8 *D_8002C1B0;
extern s32 D_8002C844;
extern f32 D_8002D3C0[9];
extern u8 D_80036B9C[];
void func_802B3758(Arg *arg0)
{
  f32 __repair_pin_0 = 0.0f;
  Frame fr;
  f32 d;
  f32 t;
  f32 __repair_phase_t;
  f32 t2;
  f32 var_fv1f;
  f32 var_fv0f;
  f32 fa0;
  f32 r0;
  f32 r1;
  f32 __repair_phase_r1;
  f32 r2;
  f32 step;
  f32 bound;
  f32 fs4;
  f32 fs3;
  f32 fs2f;
  f32 fs2;
  f32 fs3f;
  f32 outer;
  f32 inner;
  s32 count;
  s32 n;
  s32 row;
  s32 i;
  s32 colorStep;
  s32 colorAcc;
  s32 nverts;
  s32 colorIndex;
  f32 uv;
  f32 uvStep;
  f32 lim;
  Vertex *vp;
  void *verts;
  u32 cv;
  fr.G.v = D_2169F0;
  fr.l1.v24 = arg0->unk54;
  fr.l1.f64 = func_802968C0(0x20, 0.0f);
  fr.l1.v18.x = 0.0f;
  fr.l1.v18.y = C28;
  fr.l1.f6C = 0;
  fr.l1.f68 = 0;
  fr.l1.v18.z = arg0->unk8C;
  d = C2C;
  if (arg0->unk2C == 0.0f)
  {
    t = arg0->unk30 * C30;
    if (!(C34 <= t))
    {
      cv = (s32) t;
    }
    else
    {
      cv = ((s32) (t - C34)) | 0x80000000;
    }
  }
  else
  {
    t = (arg0->unk30 * C38) / arg0->unk2C;
    if (!(C3C <= t))
    {
      cv = (s32) t;
    }
    else
    {
      cv = ((s32) (t - C3C)) | 0x80000000;
    }
  }
  fr.l1.f70 = (u8) cv;
  fr.l1.f30 = func_802A65D0(arg0, 1.0f, 0.95f);
  fr.l1.f80 = func_80296738(D_8002C844);
  if (arg0->unk51 == 0)
  {
    func_802A5D00(&arg0->unk6C, fr.l1.m34.m);
    if (fr.l1.f80 != 0)
    {
      func_8025DD7C(&fr.l1, 2, 6, -1);
    }
  }
  fr.l1.v18.z = 0.0f;
  func_802A5D00(&arg0->unk6C, fr.l1.m34.m);
  if (!(arg0->unk30 <= 0.0f))
  {
    if (arg0->unk51 != 0)
    {
      t = (arg0->unk30 * C40) / arg0->unk2C;
      if (!(C44 <= t))
      {
        cv = (s32) t;
      }
      else
      {
        cv = ((s32) (t - C44)) | 0x80000000;
      }
      fr.sp138 = (u8) cv;
    }
    else
    {
      fr.sp138 = 0xFF;
    }
    fr.C.v = arg0->unk54;
    if (arg0->unk51 == 1)
    {
      t = arg0->unk60;
      var_fv0f = arg0->unk64;
      if (t != 0.0f)
      {
        var_fv1f = var_fv0f - t;
      }
      else
      {
        var_fv1f = var_fv0f - C48;
      }
    }
    else
    {
      t = arg0->unk30;
      var_fv0f = arg0->unk2C;
      if (t != 0.0f)
      {
        var_fv1f = var_fv0f - t;
      }
      else
      {
        var_fv1f = var_fv0f - C48;
      }
    }
    n = 4;
    fr.D.v.x = arg0->unk54.x - (arg0->unk6C.x * var_fv1f);
    fr.D.v.y = arg0->unk54.y - (arg0->unk6C.y * var_fv1f);
    t = arg0->unk6C.z * var_fv1f;
    fr.E.v.x = fr.C.v.x - fr.D.v.x;
    fr.E.v.y = fr.C.v.y - fr.D.v.y;
    fr.D.v.z = arg0->unk54.z - t;
    fr.F.v.x = fr.E.v.x / d;
    fr.F.v.y = fr.E.v.y / d;
    fr.E.v.z = fr.C.v.z - fr.D.v.z;
    fr.F.v.z = fr.E.v.z / d;
    count = 0x168 / n;
    fs3f = (arg0->unk8C - (arg0->unk8C - (arg0->unk98 * (arg0->unk68 * C4C)))) / d;
    i = 0;
    outer = 0.0f;
    D_8002C1B0 = D_80036B9C;
    fs4 = C50;
    fs3 = d - fs4;
    fs2f = C54;
    step = (f32) count;
    fr.sp13C = (s32) ((f32) (fs3 * fs2f));
    if (n != 0)
    {
      do
      {
        verts = func_8021E37C(fr.sp13C);
        if (verts == 0)
        {
          return;
        }
        fr.I.v = fr.D.v;
        fr.I.v.x = fr.I.v.x - arg0->unk54.x;
        fr.I.v.y = fr.I.v.y - arg0->unk54.y;
        fr.I.v.z = fr.I.v.z - arg0->unk54.z;
        fs2 = C58 / d;
        fr.G.v.x = C58;
        func_80239A94(outer);
        fa0 = fr.G.v.x - fs2;
        r0 = ((fa0 * D_8002D3C0[0]) + (fr.G.v.y * D_8002D3C0[1])) + (fr.G.v.z * D_8002D3C0[2]);
        r1 = ((fa0 * D_8002D3C0[3]) + (fr.G.v.y * D_8002D3C0[4])) + (fr.G.v.z * D_8002D3C0[5]);
        r2 = ((fa0 * D_8002D3C0[6]) + (fr.G.v.y * D_8002D3C0[7])) + (fr.G.v.z * D_8002D3C0[8]);
        inner = outer;
        row = 0;
        fr.C.v.x = ((r0 * fr.l1.m34.m[0]) + (r1 * fr.l1.m34.m[1])) + (r2 * fr.l1.m34.m[2]);
        fr.C.v.y = ((r0 * fr.l1.m34.m[3]) + (r1 * fr.l1.m34.m[4])) + (r2 * fr.l1.m34.m[5]);
        fr.C.v.z = ((r0 * fr.l1.m34.m[6]) + (r1 * fr.l1.m34.m[7])) + (r2 * fr.l1.m34.m[8]);
        fr.G.v.x = fa0;
        fr.C.v.x = fr.C.v.x + fr.I.v.x;
        fr.C.v.y = fr.C.v.y + fr.I.v.y;
        fr.C.v.z = fr.C.v.z + fr.I.v.z;
        if ((__repair_pin_0 = 0.0f) < fs3)
        {
          vp = (Vertex *) verts;
          bound = d - C5C;
          loop_1:
          {
            fr.G.v.x = fr.G.v.x - fs2;
            fr.B.v = fr.C.v;
            fr.A.v = fr.B.v;
            fr.A.v.y = fr.A.v.y + fs2f;
            fr.B.v.y = fr.B.v.y - fs2f;
            vp[0].x = (s16) ((s32) fr.A.v.x);
            vp[0].y = (s16) ((s32) fr.A.v.y);
            vp[0].z = (s16) ((s32) fr.A.v.z);
            vp[1].x = (s16) ((s32) fr.B.v.x);
            inner = inner + fs3f;
            vp[1].y = (s16) ((s32) fr.B.v.y);
            vp[1].z = (s16) ((s32) fr.B.v.z);
            func_80239A94(inner);
            r0 = ((fr.G.v.x * D_8002D3C0[0]) + (fr.G.v.y * D_8002D3C0[1])) + (fr.G.v.z * D_8002D3C0[2]);
            __repair_phase_r1 = ((fr.G.v.x * D_8002D3C0[3]) + (fr.G.v.y * D_8002D3C0[4])) + (fr.G.v.z * D_8002D3C0[5]);
            r2 = ((fr.G.v.x * D_8002D3C0[6]) + (fr.G.v.y * D_8002D3C0[7])) + (fr.G.v.z * D_8002D3C0[8]);
            fr.H.v.x = r0;
            fr.H.v.y = __repair_phase_r1;
            fr.H.v.z = r2;
            fr.I.v.x = fr.I.v.x + fr.F.v.x;
            fr.I.v.y = fr.I.v.y + fr.F.v.y;
            fr.I.v.z = fr.I.v.z + fr.F.v.z;
            fr.C.v.x = ((r0 * fr.l1.m34.m[0]) + (__repair_phase_r1 * fr.l1.m34.m[1])) + (r2 * fr.l1.m34.m[2]);
            fr.C.v.y = ((r0 * fr.l1.m34.m[3]) + (__repair_phase_r1 * fr.l1.m34.m[4])) + (r2 * fr.l1.m34.m[5]);
            fr.C.v.z = ((r0 * fr.l1.m34.m[6]) + (__repair_phase_r1 * fr.l1.m34.m[7])) + (r2 * fr.l1.m34.m[8]);
            fr.C.v.x = fr.C.v.x + fr.I.v.x;
            fr.C.v.y = fr.C.v.y + fr.I.v.y;
            fr.C.v.z = fr.C.v.z + fr.I.v.z;
            fr.B.v = fr.C.v;
            fr.A.v = fr.B.v;
            fr.A.v.y = fr.A.v.y + fs2f;
            fr.B.v.y = fr.B.v.y - fs2f;
            vp[2].x = (s16) ((s32) fr.A.v.x);
            vp[2].y = (s16) ((s32) fr.A.v.y);
            vp[2].z = (s16) ((s32) fr.A.v.z);
            vp[3].x = (s16) ((s32) fr.B.v.x);
            vp[3].y = (s16) ((s32) fr.B.v.y);
            vp[3].z = (s16) ((s32) fr.B.v.z);
            row = row + 1;
            vp = vp + 4;
          }

          if (((f32) row) < bound)
          {
            goto loop_1;
          }
        }
        colorAcc = 0;
        uv = 0.0f;
        t2 = C60;
        __repair_phase_t = ((f32) ((u8) fr.sp138)) / d;
        if (t2 <= __repair_phase_t)
        {
          colorStep = ((s32) (__repair_phase_t - t2)) | 0x80000000;
        }
        else
        {
          colorStep = (s32) __repair_phase_t;
        }
        lim = d - fs4;
        nverts = 0;
        colorIndex = 0;
        if ((__repair_pin_0 = 0.0f) < lim)
        {
          uvStep = fs4 / d;
          vp = (Vertex *) verts;
          do
          {
            vp[0].s = 0;
            vp[0].s = (s16) (((s32) (uv * ((f32) (*((u8 *) (D_8002C1B0 + 0x35)))))) << 6);
            vp[0].t = 0;
            vp[0].color = (colorAcc & 0xFF) + 0xA013FF00;
            vp[1].s = 0;
            vp[1].t = (s16) ((*((u8 *) (D_8002C1B0 + 0x34))) << 6);
            vp[1].color = (colorAcc & 0xFF) + 0xA013FF00;
            vp[1].s = (s16) (((s32) (uv * ((f32) (*((u8 *) (D_8002C1B0 + 0x35)))))) << 6);
            vp[2].s = 0;
            uv = uv + uvStep;
            vp[2].t = (s16) ((*((u8 *) (D_8002C1B0 + 0x34))) << 6);
            colorAcc = colorAcc + colorStep;
            vp[2].color = (colorAcc & 0xFF) + 0xA013FF00;
            vp[2].s = (s16) (((s32) (uv * ((f32) (*((u8 *) (D_8002C1B0 + 0x35)))))) << 6);
            vp[3].s = 0;
            vp[3].t = 0;
            colorIndex = colorIndex + 1;
            nverts = nverts + 4;
            vp[3].color = (colorAcc & 0xFF) + 0xA013FF00;
            vp[3].s = (s16) (((s32) (uv * ((f32) (*((u8 *) (D_8002C1B0 + 0x35)))))) << 6);
            vp = vp + 4;
          }
          while ((((f32) colorIndex) + 1) <= lim);
        }
        if (nverts > 0)
        {
          func_80222D10(verts, nverts, 4, D_8002C1B0, &arg0->unk54);
        }
        i = i + 1;
        outer = outer + step;
      }
      while (i < n);
    }
  }
}

