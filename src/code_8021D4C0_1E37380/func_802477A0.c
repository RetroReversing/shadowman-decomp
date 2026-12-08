#include "decompdecomp_sync_5c72f78a49c1f0b6d18e.h"
#line 1 "func.c"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3_477A0;
typedef struct 
{
  V3_477A0 unk0;
  V3_477A0 unkC;
  V3_477A0 unk18;
  V3_477A0 unk24;
} S_75568;
void func_80234BEC(V3_477A0 *, V3_477A0 *, V3_477A0 *);
extern V3_477A0 D_80073318;
extern V3_477A0 D_80073350;
extern s32 D_80073364;
extern f32 D_80074BC0;
extern S_75568 D_80075568;
extern V3_477A0 D_8007BEB8;

void func_802477A0(void)
{
  V3_477A0 a;
  V3_477A0 out;
  V3_477A0 diff;
  S_75568 *b75568;
  V3_477A0 *b3318;
  if (D_80073364)
  {
    a.x = D_80073350.x * (*((f32 *) 0x202C74));
    a.y = D_80073350.y * (*((f32 *) 0x202C74));
    a.z = D_80073350.z * (*((f32 *) 0x202C74));
    b3318 = &D_80073318;
    b75568 = &D_80075568;
    b75568->unk18.x += D_80073350.x * D_80074BC0;
    b75568->unk18.y += D_80073350.y * D_80074BC0;
    b75568->unk18.z += D_80073350.z * D_80074BC0;
    diff.x = b75568->unk24.x - b3318->x;
    diff.y = b75568->unk24.y - b3318->y;
    diff.z = b75568->unk24.z - b3318->z;
    func_80234BEC(&a, &diff, &out);
    D_80073364 = 0;
    D_8007BEB8.x = D_80074BC0 * out.x;
    D_8007BEB8.y = D_80074BC0 * out.y;
    D_8007BEB8.z = D_80074BC0 * out.z;
  }
}
