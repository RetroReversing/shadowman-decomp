#define F_20E1A8 (*(f32 *)0x0020E1A8)
#define F_20E1AC (*(f32 *)0x0020E1AC)
#define F_20E1B0 (*(f32 *)0x0020E1B0)
#define F_20E1B4 (*(f32 *)0x0020E1B4)
#define F_20E1B8 (*(f32 *)0x0020E1B8)
#define F_20E1BC (*(f32 *)0x0020E1BC)
#define F_20E1C0 (*(f32 *)0x0020E1C0)
typedef struct { s32 x; s32 y; s32 z; } V3;
typedef struct { s32 count; s32 index; char pad8[4]; f32 timer; } State;
typedef struct {
  u8 pad0[0x18];
  f32 f18;
  u8 pad1C[4];
  f32 f20;
  V3 pos;
} Obj;
typedef struct { u8 pad0[0x24]; V3 pos; } G75568;
typedef struct { s32 unk0; s32 unk4; } G52770;
extern G75568 D_80075568;
extern G52770 D_80052770;
extern s32 func_80109318(s32, void *, s32);
extern f32 func_8023B800(V3 *, V3 *);
void func_80268678(void *arg0)
{
  Obj *obj;
  State *state;
  f32 step;
  s32 i;
  V3 from;
  V3 to;
  obj = *(Obj **)((char *)arg0 + 8);
  state = *(State **)((char *)obj + 0x6c);
  if (state->count != 0)
  {
    if (state->timer == 0.0f)
    {
      if (*(s16 *)((char *)arg0 + 0x14) == 0x211) {
        func_80109318(0x1d1, &obj->pos, 0);
      } else {
        func_80109318(0x12e, &obj->pos, 0);
      }
    }
    step = D_80052770.unk4;
    step *= F_20E1A8;
    state->count--;
    state->timer += step;
    *(f32 *)&obj->pos.y -= step;
  }
  else
  {
    from = D_80075568.pos;
    to = obj->pos;
    from.y = 0;
    to.y = 0;
    if ((F_20E1AC < func_8023B800(&from, &to)) && (state->timer > 0.0f))
    {
      step = D_80052770.unk4;
      step *= F_20E1B0;
      state->timer -= step;
      *(f32 *)&obj->pos.y += step;
    }
  }
  if (state->index > 0)
  {
    obj->f18 += F_20E1B4;
    obj->f20 += F_20E1B8;
  }
  else
  {
    obj->f18 -= F_20E1BC;
    obj->f20 -= F_20E1C0;
  }
  i = state->index;
  state->index = i + 1;
  if ((i + 1) >= 0x11)
  {
    state->index = i - 0x1f;
  }
}
