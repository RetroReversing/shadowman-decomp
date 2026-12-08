typedef struct { char p[0x34]; f32 f; char q[0x6C-0x38]; } Rec;
s32 func_80109918(void *a, s32 b, s32 c);
void func_8027003C(void);
void func_8027006C(void);
extern Rec D_212078[];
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
extern Position *D_8006A4FC;
extern State *D_8007AFF8;
void func_8028160C(void)
{
  func_8027003C();
  D_8006A4FC->y -= *(f32 *)0x214B04;
  D_8007AFF8->flags44 |= 0x4080;
  D_8007AFF8->value = (s16)D_212078[D_8007AFF8->index].f;
  D_8007AFF8->flags48 &= ~0x40;
  D_8007AFF8->result = func_80109918(&D_8006A4FC->x, 0x7F, 0xE1);
  func_8027006C();
}
