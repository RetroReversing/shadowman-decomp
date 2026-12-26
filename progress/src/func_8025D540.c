s32 func_8022DEA0();
extern char D_228A8C[];
extern char D_25EB34[];
extern s32 D_8002C0F0;
extern s8 D_8002C1BC;
extern s32 gInputPressed;
extern s16 D_800305FC;
extern s32 D_80030E34;
extern u8 D_80031211;
extern f32 D_80045440;
extern s32 D_800458F0;
extern s32 *D_80052778;
extern s32 gMenuNavFlags;
extern s32 D_800590C4;
extern s32 *D_80059668;
extern s32 currentLevel;
extern s32 D_800753E4;
extern s16 D_8007551C;
extern u16 gEffectFlags;
extern s32 objectUpdatesPaused;
void func_8025D540(void)
{
  s32 *temp_a0;
  s16 *var_v1;
  u32 var_a0;
  int needle;
  if ((D_8002C0F0 & 0x800) && (D_800590C4 & 0x8000))
  {
    D_80031211 ^= 1;
  }
  if (((((((((((gMenuNavFlags & 0x1000) || (0x2000 & gInputPressed)) && (currentLevel != 0x14)) && (D_80030E34 < 3)) && (!(gEffectFlags & 4))) && (D_800458F0 == 0)) && (((D_800753E4 == 0) || (D_800753E4 == 6)) || (D_800753E4 == 2))) && (!(objectUpdatesPaused & 0xFFFF00FF))) && (D_80030E34 < 3)) && (!(func_8022DEA0() & 0xFF))) && ((var_a0 = 0, D_80045440 == (*((f32 *) 0x20A1A0)))))
  {
    needle = D_8007551C;
    var_v1 = &D_800305FC;
    while (var_a0 < 0xAU)
    {
      if (needle == (*var_v1))
      {
        goto done;
      }
      var_a0 += 1;
      var_v1 += 1;
    }

    if (gMenuNavFlags & 0x1000)
    {
      D_8002C1BC = 1;
      temp_a0 = D_80052778;
      D_80052778 = (s32 *) D_228A8C;
      D_80059668 = temp_a0;
    }
    else
      if (gInputPressed & 0x2000)
    {
      D_8002C1BC = 1;
      D_80052778 = (s32 *) D_25EB34;
    }
    done:
    ;
  }
}
