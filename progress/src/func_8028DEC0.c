typedef struct { f32 x, y, z; } V3;
typedef struct { s32 pad; V3 pos; u8 rest[0x24]; } Entry;
typedef struct { u8 pad0[0xC]; s16 *list; u8 pad10[0x2B]; u8 id; u8 pad3C[8]; s32 flags; u8 pad48[0x28]; V3 pos; u8 pad7C[0x14]; u16 cur; s16 f92; u16 n; s16 f96; u8 pad98[6]; s16 f9E; u8 padA0[2]; s16 fA2; u8 padA4[0xC]; V3 fB0; u8 padBC[0x14]; f32 fD0; } Obj;
s32 randomInt(void);
s32 func_802776D8();
extern Entry *D_80036944;
extern Obj *gPlayerActor;
void func_8028DEC0(void) {
  s16 *list;
  Entry *e;
  Obj *o;
  s32 id;
  f32 x, y, z;
  u16 c;
  list = gPlayerActor->list;
  gPlayerActor->f96 = 1;
  if (list != NULL) {
    list += (s16)(randomInt() % gPlayerActor->n);
    o = gPlayerActor;
    id = *list;
    x = D_80036944[id].pos.x;
    c = *list;
    o->fB0.x = x;
    y = D_80036944[id].pos.y;
    o->fB0.y = y;
    z = D_80036944[id].pos.z;
    o->fB0.z = z;
    o->fA2 = 0x1E;
    o->pos.z = o->fB0.z;
    o->cur = c;
    o->f9E = 0;
    o->f92 = 0;
    o->pos.y = o->fB0.y;
    o->fD0 = 10.0f;
    o->pos.x = o->fB0.x;
    o->flags &= ~0x40;
    func_802776D8(o->id, o);
    gPlayerActor->f9E = 1;
  }
}
