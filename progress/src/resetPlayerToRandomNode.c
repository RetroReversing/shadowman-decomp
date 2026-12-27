typedef struct { f32 x, y, z; } V3;
typedef struct { s32 pad; V3 pos; u8 rest[0x24]; } Entry;
typedef struct { u8 pad0[0xC]; s16 *list; u8 pad10[0x2B]; u8 id; u8 pad3C[8]; s32 flags; u8 pad48[0x28]; V3 pos; u8 pad7C[0x14]; u16 cur; s16 f92; u16 n; s16 f96; u8 pad98[6]; s16 f9E; u8 padA0[2]; s16 fA2; u8 padA4[0xC]; V3 fB0; u8 padBC[0x14]; f32 fD0; } Obj;
s32 randomInt(void);
s32 turnPlayerToTarget();
extern Entry *pathNodeArray;
extern Obj *gPlayerActor;
/* Moves the player to a random node from its path list, resets its motion state, and turns it toward the target. */ void resetPlayerToRandomNode(void) {
  s16 *list;
  Entry *e;
  Obj *player;
  s32 id;
  f32 x, y, z;
  u16 nodeIndex;
  list = gPlayerActor->list;
  gPlayerActor->f96 = 1;
  if (list != NULL) {
    list += (s16)(randomInt() % gPlayerActor->n);
    player = gPlayerActor;
    id = *list;
    x = pathNodeArray[id].pos.x;
    nodeIndex = *list;
    player->fB0.x = x;
    y = pathNodeArray[id].pos.y;
    player->fB0.y = y;
    z = pathNodeArray[id].pos.z;
    player->fB0.z = z;
    player->fA2 = 0x1E;
    player->pos.z = player->fB0.z;
    player->cur = nodeIndex;
    player->f9E = 0;
    player->f92 = 0;
    player->pos.y = player->fB0.y;
    player->fD0 = 10.0f;
    player->pos.x = player->fB0.x;
    player->flags &= ~0x40;
    turnPlayerToTarget(player->id, player);
    gPlayerActor->f9E = 1;
  }
}
