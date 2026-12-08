#define FIELD(p,t,o) (*(volatile t *)((char *)(p)+(o)))
#define BYTE_ADD(p,n) ((__typeof__(p))((char *)(p)+(n)))
#define ROUND_FLOAT(f) round_coord(f)
typedef struct Cmd
{
  volatile unsigned int w0;
  volatile unsigned int w1;
} Cmd;
typedef struct Vert
{
  short x;
  short y;
  short z;
  unsigned short flag;
  unsigned short s;
  unsigned short t;
  unsigned char r;
  unsigned char g;
  unsigned char b;
  unsigned char a;
} Vert;
typedef struct Pos
{
  short x;
  short y;
  short z;
} Pos;
typedef struct Index
{
  unsigned short pos;
  unsigned short uv;
  unsigned short color;
} Index;
typedef struct UV
{
  unsigned short s;
  unsigned short t;
} UV;
typedef struct Color
{
  unsigned char pad[4];
  unsigned char r;
  unsigned char g;
  unsigned char b;
  unsigned char a;
} Color;
typedef struct Mesh
{
  char pad[24];
  Pos *positions;
  void *unk1c;
  Index *indices;
  UV *uv;
  Color *colors;
} Mesh;
typedef struct Face
{
  unsigned char count;
  unsigned char flags;
  unsigned char texture;
  unsigned char pad3;
  unsigned char pad4;
  unsigned char pad5;
  unsigned short first;
  char pad[10];
} Face;
typedef struct Tex
{
  unsigned int unk0;
  unsigned int word;
  unsigned int palette;
  unsigned int image;
} Tex;
extern Tex *D_8002C1B0;
extern unsigned char D_80059540[];
extern float (*D_800619D8)[4];
void func_8021E3BC(int);
inline static s32 round_coord(f32 f)
{
  union _PermuterAnon1
  {
    f32 f;
    u32 u;
  } v;
  union _PermuterAnon1 k;
  f32 r;
  v.f = f;
  k.u = (v.u & 0x80000000) | 0x4b000000;
  if ((v.u & 0x7fffffff) >= 0x4b000000)
    return (s32) f;
  r = f + k.f;
  return (s32) (r - k.f);
}

inline static void vertex_cmd(Cmd *g, s32 count, Vert *v)
{
  g->w0 = ((count << 12) | ((count & 127) * 2)) | 0x01000000;
  g->w1 = (u32) v;
}

inline static void texture_cmd(Cmd **gp, u32 temp_t4, s16 sp26, u8 sp18)
{
  Cmd *temp_a0_9;
  Cmd *temp_a1_3;
  Cmd *temp_t2;
  Cmd *temp_t2_10;
  Cmd *temp_t2_11;
  Cmd *temp_t2_12;
  Cmd *temp_t2_13;
  Cmd *temp_t2_14;
  Cmd *temp_t2_15;
  Cmd *temp_t2_16;
  Cmd *temp_t2_17;
  Cmd *temp_t2_18;
  Cmd *temp_t2_2;
  Cmd *temp_t2_3;
  Cmd *temp_t2_4;
  Cmd *temp_t2_5;
  Cmd *temp_t2_6;
  Cmd *temp_t2_7;
  Cmd *temp_t2_8;
  Cmd *temp_t2_9;
  Cmd *temp_v0_5;
  Cmd *var_s1;
  Cmd *var_t0;
  Cmd *var_t1;
  Cmd *var_t2;
  Cmd *texture_start;
  Cmd *var_t2_2;
  Color *temp_a3;
  Color *temp_a3_3;
  Face *var_t8;
  Index *var_t0_2;
  Pos *temp_v1_2;
  Tex *temp_a2;
  Tex *temp_a2_2;
  Tex *temp_t0;
  Tex *temp_t3;
  UV *temp_t2_19;
  UV *temp_t2_21;
  Vert *var_t3;
  s32 temp_a0_2;
  s32 temp_a0_4;
  s32 temp_a0_7;
  s32 temp_a0_8;
  s32 temp_a3_2;
  s32 temp_a3_4;
  s32 temp_t0_2;
  s32 temp_t0_3;
  s32 temp_t2_20;
  s32 temp_t2_22;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 var_a0_5;
  s32 var_a2;
  s32 var_a2_2;
  s32 var_a2_3;
  s32 var_s3;
  s32 var_t5;
  s32 var_v0_4;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  u16 *var_a1_2;
  u16 *var_a1_4;
  u16 *var_t9;
  u32 temp_a1;
  u32 temp_a1_2;
  u32 var_a1;
  u32 var_v0;
  u32 var_v0_2;
  u32 var_v0_3;
  u8 *var_a0_6;
  u8 *var_a0_7;
  u8 temp_a0;
  u8 temp_a0_3;
  u8 temp_a0_5;
  u8 temp_a0_6;
  s32 temp_t4_2;
  s32 temp_t4_3;
  u8 temp_v0;
  u8 temp_v0_3;
  void *var_a1_3;
  void *var_a1_5;
  texture_start = *gp;
  if (temp_t4 != ((s16) sp26))
  {
    if (sp18 == 1)
    {
      if (((s16) sp26) != (-1))
      {
        temp_a2 = &D_8002C1B0[temp_t4];
        if ((temp_a2->word & 0xFFFF0000) == (D_8002C1B0[(s16) sp26].word & 0xFFFF0000))
        {
          temp_t2 = BYTE_ADD(texture_start, 8);
          temp_t2_2 = BYTE_ADD(temp_t2, 8);
          texture_start->w0 = 0xFD180000;
          var_t2 = BYTE_ADD(temp_t2_2, 8);
          texture_start->w1 = temp_a2->image;
          *((volatile u32 *) (((char *) texture_start) + 8)) = 0xE6000000;
          temp_t2->w1 = 0;
          *((volatile u32 *) (((char *) temp_t2) + 8)) = 0xF3000000;
          temp_a0 = (u8) (*((volatile u8 *) (((char *) temp_a2) + 4)));
          temp_a1 = temp_a0 >> 1;
          var_v1 = 0x800;
          if (((s32) temp_a1) > 0)
          {
            var_v1 = temp_a1 + 0x7FF;
          }
          var_a0 = (temp_a0 * (*((volatile u8 *) (((char *) temp_a2) + 5)))) - 1;
          if (var_a0 >= 0x800)
          {
            var_a0 = 0x7FF;
          }
          temp_a0_2 = ((var_a0 & 0xFFF) << 0xC) | 0x07000000;
          if (((s32) temp_a1) > 0)
          {
            var_v0 = temp_a0_2 | (var_v1 / ((s32) temp_a1));
          }
          else
          {
            var_v0 = temp_a0_2 | var_v1;
          }
          temp_t2_2->w1 = var_v0;
        }
        else
        {
          goto block_21;
        }
      }
      else
      {
        block_21:
        temp_t2_3 = BYTE_ADD(texture_start, 8);

        temp_t2_4 = BYTE_ADD(temp_t2_3, 8);
        temp_t2_5 = BYTE_ADD(temp_t2_4, 8);
        temp_t2_6 = BYTE_ADD(temp_t2_5, 8);
        texture_start->w0 = 0xF5180000;
        temp_t0 = &D_8002C1B0[temp_t4];
        texture_start->w1 = (((*((volatile u8 *) (((char *) temp_t0) + 7))) & 0xF) << 0xE) | (((((u32) temp_t0->word) >> 4) & 0xF0) | 0x07000000);
        temp_t2_7 = BYTE_ADD(temp_t2_6, 8);
        *((volatile u32 *) (((char *) texture_start) + 8)) = (s32) (((((u32) ((((u8) (*((volatile u8 *) (((char *) temp_t0) + 4)))) * 2) + 7)) >> 3) << 9) | 0xF5180000);
        temp_t2_3->w1 = (((*((volatile u8 *) (((char *) temp_t0) + 7))) & 0xF) << 0xE) | ((((u32) temp_t0->word) >> 4) & 0xF0);
        *((volatile u32 *) (((char *) temp_t2_3) + 8)) = 0xF2000000;
        temp_t2_4->w1 = ((((((u8) (*((volatile u8 *) (((char *) temp_t0) + 4)))) - 1) * 4) & 0xFFF) << 0xC) | ((((*((volatile u8 *) (((char *) temp_t0) + 5))) - 1) * 4) & 0xFFF);
        *((volatile u32 *) (((char *) temp_t2_4) + 8)) = 0xFD180000;
        var_t2 = BYTE_ADD(temp_t2_7, 8);
        temp_t2_5->w1 = temp_t0->image;
        *((volatile u32 *) (((char *) temp_t2_5) + 8)) = 0xE6000000;
        temp_t2_6->w1 = 0;
        *((volatile u32 *) (((char *) temp_t2_6) + 8)) = 0xF3000000;
        temp_a0_3 = (u8) (*((volatile u8 *) (((char *) temp_t0) + 4)));
        temp_a1_2 = temp_a0_3 >> 1;
        var_v1_2 = 0x800;
        if (((s32) temp_a1_2) > 0)
        {
          var_v1_2 = temp_a1_2 + 0x7FF;
        }
        var_a0_2 = (temp_a0_3 * (*((volatile u8 *) (((char *) temp_t0) + 5)))) - 1;
        if (var_a0_2 >= 0x800)
        {
          var_a0_2 = 0x7FF;
        }
        temp_a0_4 = ((var_a0_2 & 0xFFF) << 0xC) | 0x07000000;
        if (((s32) temp_a1_2) > 0)
        {
          var_v0_2 = temp_a0_4 | (var_v1_2 / ((s32) temp_a1_2));
        }
        else
        {
          var_v0_2 = temp_a0_4 | var_v1_2;
        }
        temp_t2_7->w1 = var_v0_2;
      }
    }
    else
    {
      if (((s16) sp26) != (-1))
      {
        temp_a2_2 = &D_8002C1B0[temp_t4];
        if ((temp_a2_2->word & 0xFFFF0000) == (D_8002C1B0[(s16) sp26].word & 0xFFFF0000))
        {
          temp_t2_8 = BYTE_ADD(texture_start, 8);
          temp_t2_9 = BYTE_ADD(temp_t2_8, 8);
          var_t0 = temp_t2_9;
          texture_start->w0 = 0xFD100000;
          var_t2_2 = BYTE_ADD(temp_t2_9, 8);
          texture_start->w1 = temp_a2_2->image;
          *((volatile u32 *) (((char *) texture_start) + 8)) = 0xE6000000;
          temp_t2_8->w1 = 0;
          *((volatile u32 *) (((char *) temp_t2_8) + 8)) = 0xF3000000;
          temp_a0_5 = (u8) (*((volatile u8 *) (((char *) temp_a2_2) + 4)));
          var_a1 = temp_a0_5 >> 4;
          var_v1_3 = 0x800;
          if (var_a1 != 0)
          {
            var_v1_3 = var_a1 + 0x7FF;
          }
          var_a0_3 = (((s32) ((temp_a0_5 * (*((volatile u8 *) (((char *) temp_a2_2) + 5)))) + 3)) >> 2) - 1;
          if (var_a0_3 >= 0x800)
          {
            var_a0_3 = 0x7FF;
          }
          var_a0_4 = ((var_a0_3 & 0xFFF) << 0xC) | 0x07000000;
          if (var_a1 == 0)
          {
            var_v0_3 = var_a0_4 | var_v1_3;
          }
          else
          {
            goto block_43;
          }
        }
        else
        {
          goto block_38;
        }
      }
      else
      {
        block_38:
        temp_t2_10 = BYTE_ADD(texture_start, 8);

        temp_t2_11 = BYTE_ADD(temp_t2_10, 8);
        temp_t2_12 = BYTE_ADD(temp_t2_11, 8);
        temp_t2_13 = BYTE_ADD(temp_t2_12, 8);
        texture_start->w0 = 0xF5100000;
        temp_t2_14 = BYTE_ADD(temp_t2_13, 8);
        temp_t3 = &D_8002C1B0[temp_t4];
        texture_start->w1 = (((*((volatile u8 *) (((char *) temp_t3) + 7))) & 0xF) << 0xE) | (((((u32) temp_t3->word) >> 4) & 0xF0) | 0x07000000);
        temp_t2_15 = BYTE_ADD(temp_t2_14, 8);
        *((volatile u32 *) (((char *) texture_start) + 8)) = (s32) (((((u32) ((((u8) (*((volatile u8 *) (((char *) temp_t3) + 4)))) >> 1) + 7)) >> 3) << 9) | 0xF5000000);
        temp_t2_10->w1 = (((*((volatile u8 *) (((char *) temp_t3) + 7))) & 0xF) << 0xE) | ((((u32) temp_t3->word) >> 4) & 0xF0);
        *((volatile u32 *) (((char *) temp_t2_10) + 8)) = 0xF2000000;
        temp_t2_11->w1 = ((((((u8) (*((volatile u8 *) (((char *) temp_t3) + 4)))) - 1) * 4) & 0xFFF) << 0xC) | ((((*((volatile u8 *) (((char *) temp_t3) + 5))) - 1) * 4) & 0xFFF);
        *((volatile u32 *) (((char *) temp_t2_11) + 8)) = 0xF5000100;
        temp_t2_12->w1 = 0x06000000;
        var_t0 = temp_t2_15;
        *((volatile u32 *) (((char *) temp_t2_12) + 8)) = 0xFD100000;
        var_t2_2 = BYTE_ADD(temp_t2_15, 8);
        temp_t2_13->w1 = temp_t3->image;
        *((volatile u32 *) (((char *) temp_t2_13) + 8)) = 0xE6000000;
        temp_t2_14->w1 = 0;
        *((volatile u32 *) (((char *) temp_t2_14) + 8)) = 0xF3000000;
        temp_a0_6 = (u8) (*((volatile u8 *) (((char *) temp_t3) + 4)));
        var_a1 = temp_a0_6 >> 4;
        var_v1_3 = 0x800;
        if (var_a1 != 0)
        {
          var_v1_3 = var_a1 + 0x7FF;
        }
        var_a0_5 = (((s32) ((temp_a0_6 * (*((volatile u8 *) (((char *) temp_t3) + 5)))) + 3)) >> 2) - 1;
        if (var_a0_5 >= 0x800)
        {
          var_a0_5 = 0x7FF;
        }
        var_a0_4 = ((var_a0_5 & 0xFFF) << 0xC) | 0x07000000;
        if (var_a1 != 0)
        {
          block_43:
          var_v0_3 = var_a0_4 | (var_v1_3 / ((s32) var_a1));

        }
        else
        {
          var_v0_3 = var_a0_4 | var_v1_3;
        }
      }
      temp_t2_16 = BYTE_ADD(var_t2_2, 8);
      temp_t2_17 = BYTE_ADD(temp_t2_16, 8);
      temp_t2_18 = BYTE_ADD(temp_t2_17, 8);
      var_t2 = BYTE_ADD(temp_t2_18, 8);
      var_t0->w1 = var_v0_3;
      var_t2_2->w0 = 0xE7000000;
      var_t2_2->w1 = 0;
      *((volatile u32 *) (((char *) var_t2_2) + 8)) = 0xFD100000;
      temp_t2_16->w1 = D_8002C1B0[temp_t4].palette;
      *((volatile u32 *) (((char *) temp_t2_16) + 8)) = 0xE6000000;
      temp_t2_17->w1 = 0;
      *((volatile u32 *) (((char *) temp_t2_17) + 8)) = 0xF0000000;
      temp_t2_18->w1 = 0x0603C000;
    }
    *gp = var_t2;
  }
}

inline static void geometry_cmd(Cmd **gp, Vert **vp, Mesh *arg2, Face *var_t8, u16 *var_t9, s32 var_t5, u8 sp10)
{
  Vert *sp14;
  s32 sp18;
  s16 sp26;
  Cmd *temp_a0_9;
  Cmd *temp_a1_3;
  Cmd *temp_t2;
  Cmd *temp_t2_10;
  Cmd *temp_t2_11;
  Cmd *temp_t2_12;
  Cmd *temp_t2_13;
  Cmd *temp_t2_14;
  Cmd *temp_t2_15;
  Cmd *temp_t2_16;
  Cmd *temp_t2_17;
  Cmd *temp_t2_18;
  Cmd *temp_t2_2;
  Cmd *temp_t2_3;
  Cmd *temp_t2_4;
  Cmd *temp_t2_5;
  Cmd *temp_t2_6;
  Cmd *temp_t2_7;
  Cmd *temp_t2_8;
  Cmd *temp_t2_9;
  Cmd *temp_v0_5;
  Cmd *var_s1;
  Cmd *var_t0;
  Cmd *var_t1;
  Cmd *var_t2;
  Cmd *texture_start;
  Cmd *var_t2_2;
  Color *temp_a3;
  Color *temp_a3_3;
  Index *var_t0_2;
  Pos *temp_v1_2;
  Tex *temp_a2;
  Tex *temp_a2_2;
  Tex *temp_t0;
  Tex *temp_t3;
  UV *temp_t2_19;
  UV *temp_t2_21;
  Vert *var_t3;
  s32 temp_a0_2;
  s32 temp_a0_4;
  s32 temp_a0_7;
  s32 temp_a0_8;
  s32 temp_a3_2;
  s32 temp_a3_4;
  s32 temp_t0_2;
  s32 temp_t0_3;
  s32 temp_t2_20;
  s32 temp_t2_22;
  s32 temp_v0_2;
  s32 temp_v0_4;
  s32 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 var_a0_5;
  s32 var_a2;
  s32 var_a2_2;
  s32 var_a2_3;
  s32 var_s3;
  s32 var_v0_4;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  u16 *var_a1_2;
  u16 *var_a1_4;
  u32 temp_a1;
  u32 temp_a1_2;
  u32 var_a1;
  u32 var_v0;
  u32 var_v0_2;
  u32 var_v0_3;
  u8 *var_a0_6;
  u8 *var_a0_7;
  u8 temp_a0;
  u8 temp_a0_3;
  u8 temp_a0_5;
  u8 temp_a0_6;
  s32 temp_t4;
  s32 temp_t4_2;
  s32 temp_t4_3;
  u8 temp_v0;
  u8 temp_v0_3;
  void *var_a1_3;
  void *var_a1_5;
  if (sp10 != 0)
  {
    var_a2 = 0;
    var_t1 = *gp;
    var_t3 = *vp;
    temp_t4_2 = var_t8->count;
    temp_t2_19 = arg2->uv;
    temp_a3 = arg2->colors;
    var_t0_2 = &arg2->indices[*((volatile u16 *) (((char *) var_t9) + 0))];
    if (temp_t4_2 != 0)
    {
      var_a0_6 = &var_t3->a;
      var_a1_2 = &var_t0_2->color;
      do
      {
        temp_v1_2 = &arg2->positions[var_t0_2->pos];
        var_t3->x = (s16) ((u16) temp_v1_2->x);
        var_t3->y = (u16) temp_v1_2->y;
        var_t3->flag = 0;
        var_t3->z = (u16) temp_v1_2->z;
        var_t3->s = (u16) temp_t2_19[*((volatile u16 *) (((char *) var_a1_2) + (-2)))].s;
        var_t3->t = (u16) temp_t2_19[*((volatile u16 *) (((char *) var_a1_2) + (-2)))].t;
        var_t3->r = (u8) D_80059540[temp_a3[*((volatile u16 *) (((char *) var_a1_2) + 0))].r];
        var_t3->g = (u8) D_80059540[temp_a3[*((volatile u16 *) (((char *) var_a1_2) + 0))].g];
        var_a2 += 1;
        var_t0_2 = BYTE_ADD(var_t0_2, 6);
        var_t3->b = (u8) D_80059540[temp_a3[*((volatile u16 *) (((char *) var_a1_2) + 0))].b];
        var_t3 = BYTE_ADD(var_t3, 0x10);
        temp_v0 = temp_a3[*((volatile u16 *) (((char *) var_a1_2) + 0))].a;
        var_a1_2 = BYTE_ADD(var_a1_2, 6);
        BYTE_ADD(var_t3, -16)->a = temp_v0;
        var_a0_6 += 0x10;
      }
      while (var_a2 < ((s32) temp_t4_2));
    }
    temp_t2_20 = temp_t4_2 - 3;
    var_a2_2 = 1;
    if (temp_t2_20 > 0)
    {
      temp_t0_2 = var_t5 & 0xFF;
      temp_a3_2 = ((temp_t0_2 * 2) & 0xFF) << 0x10;
      var_a1_3 = BYTE_ADD(var_t1, -4);
      do
      {
        var_a1_3 += 8;
        var_t1 = BYTE_ADD(var_t1, 8);
        temp_a0_7 = temp_t0_2 + var_a2_2;
        var_a2_2 += 2;
        temp_v0_2 = ((temp_a0_7 + 1) * 2) & 0xFF;
        *((volatile u32 *) (((char *) var_a1_3) + 0)) = (s32) ((temp_a3_2 | (temp_v0_2 << 8)) | (((temp_a0_7 + 2) * 2) & 0xFF));
        *((volatile u32 *) (((char *) var_a1_3) + (-4))) = (s32) (((temp_a3_2 | ((temp_a0_7 << 9) & 0xFE00)) | temp_v0_2) | 0x06000000);
      }
      while (temp_t2_20 >= var_a2_2);
      var_v0_4 = temp_t4_2 & 1;
    }
    else
    {
      goto block_61;
    }
  }
  else
  {
    var_a2_3 = 0;
    var_t1 = *gp;
    var_t3 = *vp;
    temp_t4_3 = var_t8->count;
    temp_t2_21 = arg2->uv;
    temp_a3_3 = arg2->colors;
    if (temp_t4_3 != 0)
    {
      var_a0_7 = &var_t3->a;
      var_t0_2 = &arg2->indices[*((volatile u16 *) (((char *) var_t9) + 0))];
      var_a1_4 = &arg2->indices[*((volatile u16 *) (((char *) var_t9) + 0))].color;
      do
      {
        var_t3->x = ROUND_FLOAT(D_800619D8[*((volatile u16 *) (((char *) BYTE_ADD(var_a1_4, -4)) + 0))][0]);
        var_t3->y = (s16) ROUND_FLOAT(D_800619D8[*((volatile u16 *) (((char *) BYTE_ADD(var_a1_4, -4)) + 0))][1]);
        var_t3->z = (s16) ROUND_FLOAT(D_800619D8[*((volatile u16 *) (((char *) BYTE_ADD(var_a1_4, -4)) + 0))][2]);
        var_t3->flag = 0;
        var_t3->s = (u16) temp_t2_21[*((volatile u16 *) (((char *) var_a1_4) + (-2)))].s;
        var_t3->t = (u16) temp_t2_21[*((volatile u16 *) (((char *) var_a1_4) + (-2)))].t;
        var_t3->r = (u8) D_80059540[temp_a3_3[*((volatile u16 *) (((char *) var_a1_4) + 0))].r];
        var_t3->g = (u8) D_80059540[temp_a3_3[*((volatile u16 *) (((char *) var_a1_4) + 0))].g];
        var_a2_3 += 1;
        var_t0_2 = BYTE_ADD(var_t0_2, 6);
        var_t3->b = (u8) D_80059540[temp_a3_3[*((volatile u16 *) (((char *) var_a1_4) + 0))].b];
        var_t3 = BYTE_ADD(var_t3, 0x10);
        temp_v0_3 = temp_a3_3[*((volatile u16 *) (((char *) var_a1_4) + 0))].a;
        var_a1_4 = BYTE_ADD(var_a1_4, 6);
        BYTE_ADD(var_t3, -16)->a = temp_v0_3;
        var_a0_7 += 0x10;
      }
      while (var_a2_3 < ((s32) temp_t4_3));
    }
    temp_t2_22 = temp_t4_3 - 3;
    var_a2_2 = 1;
    if (temp_t2_22 > 0)
    {
      temp_t0_3 = var_t5 & 0xFF;
      temp_a3_4 = ((temp_t0_3 * 2) & 0xFF) << 0x10;
      var_a1_5 = BYTE_ADD(var_t1, -4);
      do
      {
        var_a1_5 += 8;
        var_t1 = BYTE_ADD(var_t1, 8);
        temp_a0_8 = temp_t0_3 + var_a2_2;
        var_a2_2 += 2;
        temp_v0_4 = ((temp_a0_8 + 1) * 2) & 0xFF;
        *((volatile u32 *) (((char *) var_a1_5) + 0)) = (s32) ((temp_a3_4 | (temp_v0_4 << 8)) | (((temp_a0_8 + 2) * 2) & 0xFF));
        *((volatile u32 *) (((char *) var_a1_5) + (-4))) = (s32) (((temp_a3_4 | ((temp_a0_8 << 9) & 0xFE00)) | temp_v0_4) | 0x06000000);
      }
      while (temp_t2_22 >= var_a2_2);
    }
    block_61:
    var_v0_4 = var_t8->count & 1;

  }
  temp_a1_3 = var_t1;
  if (var_v0_4 != 0)
  {
    var_t1 = BYTE_ADD(var_t1, 8);
    temp_v1_3 = var_t5 & 0xFF;
    temp_v1_4 = temp_v1_3 + var_a2_2;
    temp_a1_3->w0 = (((((temp_v1_3 * 2) & 0xFF) << 0x10) | ((temp_v1_4 << 9) & 0xFE00)) | (((temp_v1_4 + 1) * 2) & 0xFF)) | 0x05000000;
    temp_a1_3->w1 = 0;
  }
  *vp = var_t3;
  *gp = var_t1;
}

Vert *func_802234F4(Cmd *arg0, Vert *arg1, Mesh *arg2, Face *arg3, s32 arg4, u8 arg5, u8 arg6)
{
  u8 sp10;
  Vert *sp14;
  s32 sp18;
  u16 sp26;
  Cmd *temp_a0_9;
  Cmd *temp_a1_3;
  Cmd *temp_t2;
  Cmd *temp_t2_10;
  Cmd *temp_t2_11;
  Cmd *temp_t2_12;
  Cmd *temp_t2_13;
  Cmd *temp_t2_14;
  Cmd *temp_t2_15;
  Cmd *temp_t2_16;
  Cmd *temp_t2_17;
  Cmd *temp_t2_18;
  Cmd *temp_t2_2;
  Cmd *temp_t2_3;
  Cmd *temp_t2_4;
  Cmd *temp_t2_5;
  Cmd *temp_t2_6;
  Cmd *temp_t2_7;
  Cmd *temp_t2_8;
  Cmd *temp_t2_9;
  Cmd *temp_v0_5;
  Cmd *var_s1;
  Cmd *var_t0;
  Cmd *var_t1;
  Cmd *var_t2;
  Cmd *texture_start;
  Cmd *var_t2_2;
  Color *temp_a3;
  Color *temp_a3_3;
  Face *var_t8;
  Index *var_t0_2;
  Pos *temp_v1_2;
  Tex *temp_a2;
  Tex *temp_a2_2;
  Tex *temp_t0;
  Tex *temp_t3;
  UV *temp_t2_19;
  UV *temp_t2_21;
  Vert *var_t3;
  s32 temp_a0_2;
  s32 temp_a0_4;
  s32 temp_a0_7;
  s32 temp_a0_8;
  s32 temp_a3_2;
  s32 temp_a3_4;
  s32 temp_t0_2;
  s32 temp_t0_3;
  s32 temp_t2_20;
  s32 temp_t2_22;
  s32 temp_v0_2;
  s32 temp_v0_4;
  u8 temp_v0_6;
  s32 temp_v1;
  s32 temp_v1_3;
  s32 temp_v1_4;
  s32 var_a0;
  s32 var_a0_2;
  s32 var_a0_3;
  s32 var_a0_4;
  s32 var_a0_5;
  s32 var_a2;
  s32 var_a2_2;
  s32 var_a2_3;
  s32 var_t5;
  s32 var_v0_4;
  s32 var_v1;
  s32 var_v1_2;
  s32 var_v1_3;
  u16 *var_a1_2;
  u16 *var_a1_4;
  u16 *var_t9;
  u32 temp_a1;
  u32 temp_a1_2;
  u32 var_a1;
  u32 var_v0;
  u32 var_v0_2;
  u32 var_v0_3;
  u8 *var_a0_6;
  u8 *var_a0_7;
  u8 temp_a0;
  u8 temp_a0_3;
  u8 temp_a0_5;
  u8 temp_a0_6;
  u16 temp_t4;
  s32 temp_t4_2;
  s32 temp_t4_3;
  u8 temp_v0;
  u8 temp_v0_3;
  void *var_a1_3;
  void *var_a1_5;
  s32 temp;
  u8 *temp2;
  var_t8 = arg3;
  var_s1 = NULL;
  sp26 = -1;
  var_t5 = 0x20;
  sp10 = arg6;
  if (arg4 != 0)
  {
    temp = (s32) arg5;
    sp18 = temp;
    var_t9 = &arg3->first;
    do
    {
      if ((!((*((volatile u8 *) ((-5) + ((char *) var_t9)))) & 4)) && ((*((volatile u16 *) (((char *) var_t8) + 0))) & 0x80))
      {
        temp_v1 = var_t5;
        if ((temp_v1 + var_t8->count) >= 0x21)
        {
          if (var_s1 != NULL)
          {
            do
            {
              vertex_cmd(var_s1, temp_v1, sp14);
            }
            while (0);
          }
          var_t5 = 0;
          var_s1 = arg0;
          sp14 = arg1;
          arg0 = BYTE_ADD(var_s1, 8);
        }
        texture_start = arg0;
        temp2 = (volatile u8 *) (((char *) var_t9) + (-4));
        temp_t4 = *temp2;
        sp26 = (u16) temp_t4;
        texture_cmd(&arg0, temp_t4, sp26, sp18);
        sp26 = sp26;
        geometry_cmd(&arg0, &arg1, arg2, var_t8, var_t9, var_t5, sp10);
        var_t5 += var_t8->count;
      }
      arg4 -= 1;
      var_t9 = BYTE_ADD(var_t9, 0x12);
      var_t8 = BYTE_ADD(var_t8, 0x12);
    }
    while (arg4 != 0);
  }
  temp_a0_9 = arg0;
  temp_v0_5 = BYTE_ADD(arg0, 8);
  temp_a0_9->w0 = 0xD8380002;
  temp_a0_9->w1 = 0x40;
  arg0 = temp_v0_5;
  arg0 = BYTE_ADD(temp_v0_5, 8);
  temp_v0_5->w0 = 0xDF000000;
 do { temp_v0_5->w1 = 0; if (var_s1 != NULL) { temp_v0_6 = var_t5; vertex_cmd(var_s1, temp_v0_6, sp14); } func_8021E3BC((s32) arg0); return arg1; } while (0);
}
