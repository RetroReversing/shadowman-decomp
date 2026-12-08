s32 func_802A7CD4();
s32 func_80109918();
typedef struct 
{
  char pad0[0x1C];
  s32 result;
  char pad20[0x18];
  f32 value;
  char pad3C[0xC];
  u8 r;
  u8 g;
  u8 b;
  char pad4B[5];
  u8 flags;
  char pad51[3];
  char data[1];
} Record;
void func_802AFF10(Record *p)
{
  u8 flags;
  f32 value;
  s32 arg;
  func_802A7CD4(p);
 do { p->r = 0xFF; p->g = 0xC8; flags = p->flags; value = *((f32 *) 0x216838); } while (0);
  p->flags = flags | 1;
  arg = *((s16 *) 0x216C2C);
  p->b = 0;
  p->value = value;
  p->result = func_80109918(p->data, 0x7F, arg);
}
