typedef struct { f32 x; f32 y; f32 z; } PVec;
typedef struct {
  PVec pos;
  f32 unk0C;
  f32 unk10;
  f32 unk14;
  u8 pad18[0xC];
  f32 unk24;
  u8 pad28[8];
  f32 unk30;
  u8 pad34[0x18];
  f32 unk4C;
  f32 unk50;
  f32 unk54;
} PObj;
typedef struct { f32 unk0; f32 unk4; } PTime;
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
PObj *func_80296BC0(PVec *, PVec *, void *);
s32 randomInt(void);
extern u8 D_80036D90[];
extern PTime D_8007DB88;

static inline u32 ftou(f32 f) { return f; }
static inline f32 rnd(f32 s) { return randomFloatRange(s); }
void func_80297F98(PObj *arg0)
{
  PVec vel;
  PVec pos;
  u32 count;
  u32 i;
  PObj *p;

  arg0->unk54 -= D_8007DB88.unk4;
  if (arg0->unk54 <= 0.0f) {
    arg0->unk54 = 0.0f;
  }
  if (arg0->unk50 - 4.0f < arg0->unk54) {
    count = ftou(arg0->unk14);
    pos = arg0->pos;
    pos.x += randomFloatRange(5.0f);
    pos.z += randomFloatRange(5.0f);
    pos.y += 10.0f;
    for (i = 0; i < count; i++) {
      vel.x = rnd(arg0->unk0C);
      vel.z = rnd(arg0->unk0C);
      vel.y = randomFloatUpTo(arg0->unk10) + 5.0f;
      p = func_80296BC0(&pos, &vel, D_80036D90);
      if (p != NULL) {
        p->unk50 = p->unk54 = 8.0f;
        p->unk4C = 1.0f;
        p->unk24 = randomInt() % 360;
        p->unk30 = randomFloatRange(4.0f);
      }
    }
  }
}
