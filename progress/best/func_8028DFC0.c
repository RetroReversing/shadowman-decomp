typedef struct { char pad[0x24]; f32 x; char pad2[4]; f32 z; } P;
typedef struct { char pad[4]; f32 x; f32 y; f32 z; char pad2[0x34 - 0x10]; } V;
typedef struct { char p0[0xC]; u16 *list; char p1[0x90 - 0x10]; u16 cur; char p2[2]; u16 count; s16 unk96; char p3[0x9E - 0x98]; s16 unk9E; char p4[2]; s16 unkA2; char p5[0xB0 - 0xA4]; f32 bx, by, bz; } S;
extern P D_80075568;
extern V *D_80036944;
extern S *D_8007AFF8;
void func_8028DFC0(void)
{
  int __repair_literal;
  P *__base_D_80075568;
  f32 temp_fv1;
  f32 var_fv1f;
  s16 temp_v0;
  s16 var_a3;
  u16 *var_a1;
  u16 temp_t2;
  u16 var_a2;
  V *temp_v0_2;
  V *temp_v1;
  u16 *temp;
  s32 temp2;
    V *__base_D_80036944;


  {
    temp = D_8007AFF8->list;
    var_a1 = temp;
    D_8007AFF8->unk96 = 0;
    do { var_a2 = *var_a1; var_a3 = 0; } while (0);
  }
  if (var_a1 != NULL)
  {
    var_fv1f = *((f32 *) 0x2154F8);
    temp_t2 = var_a2;
    temp2 = (s32) (D_8007AFF8->count);
    __repair_literal = 0;
    if (temp2 >= __repair_literal)
    {
      do { __base_D_80075568 = &D_80075568; } while (0);
      __base_D_80036944 = D_80036944;
      do
      {
        temp_v1 = (V *)((((s16) (*(volatile u16 *)var_a1)) * 0x34)); temp_v1 = (V *)((char *)temp_v1 + (s32)__base_D_80036944);
        temp_fv1 = fabsf(__base_D_80075568->x - temp_v1->x) + fabsf(__base_D_80075568->z - temp_v1->z);
        var_a1 += 1;
        if (temp_fv1 < var_fv1f)
        {
          var_fv1f = temp_fv1;
          var_a2 = temp_t2;
          if (var_a3 <= (D_8007AFF8->count - 1))
          {
            var_a2 = *var_a1;
          }
          temp_v0_2 = (V *)((((s16) var_a2) * 0x34) + ((s32)__base_D_80036944));
          D_8007AFF8->bx = temp_v0_2->x;
          D_8007AFF8->by = temp_v0_2->y;
          D_8007AFF8->bz = temp_v0_2->z;
        }
        temp_v0 = var_a3 + 1;
        var_a3 = (int) temp_v0;
      }
      while (((s32) temp_v0) <= ((s32) (D_8007AFF8->count)));
    }
    if (((s16) var_a2) != (D_8007AFF8->cur))
    {
      D_8007AFF8->unkA2 = 0;
      D_8007AFF8->unk9E = 0;
      D_8007AFF8->cur = var_a2;
    }
  }
}
