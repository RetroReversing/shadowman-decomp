typedef struct { char p[0x34]; f32 f; char q[0x6C-0x38]; } Rec;
s32 queuePointEffect(void *a, s32 b, s32 c);
void func_8027003C(void);
void func_8027006C(void);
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
void func_8028160C(void)
{
  func_8027003C();
  gPlayerMotion->y -= *(f32 *)0x214B04;
  gPlayerActor->flags44 |= 0x4080;
  gPlayerActor->value = (s16)gWeaponTable[gPlayerActor->index].f;
  gPlayerActor->flags48 &= ~0x40;
  gPlayerActor->result = queuePointEffect(&gPlayerMotion->x, 0x7F, 0xE1);
  func_8027006C();
}
