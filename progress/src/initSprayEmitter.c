typedef struct { f32 x; f32 y; f32 z; } Vec3_982C;
typedef struct { char *unk0; char *unk4; } Sub982C;
typedef struct {
  s32 unk0;
  s32 unk4;
  u8 pad8[0x18];
  Sub982C *unk20;
  u8 pad24[4];
  Sub982C sub;
} Node982C;
typedef struct { u8 pad0[0x24]; Vec3_982C vel; } Data982C;
typedef struct {
  u8 pad0[0xC];
  Node982C *node;
  u8 pad10[0xC];
  s32 sound;
  u8 pad20[0x30];
  u8 flags;
  u8 pad51[3];
  u8 pos[0xC];
  Vec3_982C vel;
  u8 pad6C[0x1C];
  f32 angle;
  u8 pad8C[4];
  f32 unk90;
  f32 unk94;
  f32 unk98;
} Obj982C;
void updateEffectAnchor(Obj982C *);
s32 randomInt(void);
void *allocZeroed(s32, s32, s32);
f32 randomFloatUpTo(f32);
s32 queuePointEffect(void *, s32, s16);
extern const s16 gBurstPointEffectId;
extern Data982C levelTarget;

/* Initialises a spray emitter: random heading (0..359) and speed, a zeroed particle node, the level target's velocity when flag 2 is set, and a queued burst sound. */
void initSprayEmitter(Obj982C *emitter)
{
  updateEffectAnchor(emitter);
  emitter->vel.x = emitter->unk90 = emitter->unk98 = 0.0f;
  emitter->angle = randomInt() % 360;
  emitter->unk94 = randomFloatUpTo(32.0f) + 24.0f;
  {
    u8 *cur;
    Node982C *g;
    cur = allocZeroed(0xA8, 2, 0);
    if (cur != NULL) {
      g = (Node982C *)cur;
      emitter->node = g;
      cur += 0x28;
      g->unk20 = (Sub982C *)cur;
      cur += sizeof(Sub982C);
      g->unk20->unk0 = cur;
      cur += 0x3C;
      g->unk20->unk4 = cur;
      g->unk4 = 0;
      g->unk0 = 0;
    } else {
      emitter->node = NULL;
    }
  }
  if (emitter->flags & 2)
  {
    emitter->vel = levelTarget.vel;
  }
  emitter->sound = queuePointEffect(emitter->pos, 0x7F, gBurstPointEffectId);
}
