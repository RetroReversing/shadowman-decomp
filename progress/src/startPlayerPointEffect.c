typedef struct { char p[0x34]; f32 f; char q[0x6C-0x38]; } Rec;
s32 queuePointEffect(void *a, s32 b, s32 c);
void pushPlayerContext(void);
void popPlayerContext(void);
extern Rec gWeaponTable[];
typedef struct { char pad[0x24]; f32 x, y; } Position;
typedef struct {
  char pad[0x40];
  u8 index;
  char pad41[3];
  u32 flags44, flags48;
  char pad4C[0x54];
  s16 value;
  char padA2[0x66];
  s32 result;
} State;
extern Position *gPlayerMotion;
extern State *gPlayerActor;
/* Sinks the player's motion by a fixed amount, sets its effect flags from the weapon table, and queues a point effect at the player's position. */ void startPlayerPointEffect(void)
{
  pushPlayerContext();
  gPlayerMotion->y -= *(f32 *)0x214B04;
  gPlayerActor->flags44 |= 0x4080;
  gPlayerActor->value = (s16)gWeaponTable[gPlayerActor->index].f;
  gPlayerActor->flags48 &= ~0x40;
  gPlayerActor->result = queuePointEffect(&gPlayerMotion->x, 0x7F, 0xE1);
  popPlayerContext();
}
