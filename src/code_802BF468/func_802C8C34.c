#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern short D_80075F60;
extern short D_80075F5C;
s32 func_8011BA20();
s32 func_80246F50();
s32 func_802601F4();
s32 func_802C8A48();
extern char D_218584[];
extern s32 D_80030C74;
extern s32 D_80030E34;
extern s32 D_80030E3C;
extern char D_80075598[];
extern char D_80075F58[];
typedef struct { f32 x; s32 y; s32 z; } Vec3Raw;
void func_802C8C34(void)
{
  Vec3Raw sp10;
  u8 sp20[0x10];
  f32 sp30[3];
  f32 temp_ft1;
  f32 temp_ft1f;
  void *temp_v0;
  char *p;
  sp10 = *((Vec3Raw *) D_218584);
  func_8011BA20(sp20, 0, 0xC);
  D_80030C74 = 2;
  D_80030E34 = D_80030E3C;
  func_80246F50(-1, 1);
  func_802601F4(0x17);
  p = D_80075F58;
  *((s16 *) (p + 10)) = -1;
  *((s16 *) (p + 6)) = -1;
  temp_v0 = D_80075598 + 4;
  p = (char *) (&sp10);
  temp_ft1f = *((f32 *) (p + 4));
  temp_ft1 = *((f32 *) (p + 8));
  sp30[0] = ((sp10.x * (*((f32 *) temp_v0))) + (temp_ft1f * (*((f32 *) (((char *) temp_v0) + 4))))) + (temp_ft1 * (*((f32 *) (((char *) temp_v0) + 8))));
  sp30[1] = ((sp10.x * (*((f32 *) (((char *) temp_v0) + 0xC)))) + (temp_ft1f * (*((f32 *) (((char *) temp_v0) + 0x10))))) + (temp_ft1 * (*((f32 *) (((char *) temp_v0) + 0x14))));
  sp30[2] = ((sp10.x * (*((f32 *) (((char *) temp_v0) + 0x18)))) + (temp_ft1f * (*((f32 *) (((char *) temp_v0) + 0x1C))))) + (temp_ft1 * (*((f32 *) (((char *) temp_v0) + 0x20))));
  func_802C8A48();
}

