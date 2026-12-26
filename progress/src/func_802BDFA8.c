extern unsigned char D_800755D9;
volatile long pointInZoneBox(f32, f32, f32, s32);
s32 modelSlotRequest();
extern void *activeSkin;
extern s32 activeModelBank;
extern unsigned char levelTarget[];
void func_802BDFA8(f32 arg0, f32 arg1, f32 arg2)
{
  char *var_s1;
  s16 temp_a1;
  s32 temp_s3;
  s32 var_s2;
  temp_s3 = *((s16 *) (((char *) activeSkin) + 0x22));
  var_s1 = *((s16 **) (((char *) activeSkin) + 0xC));
  var_s2 = 0;
  if (temp_s3 > 0)
  {
    do
    {
      if (((*((s16 *) var_s1)) == 0) && (pointInZoneBox(arg0, arg1, arg2, var_s1 + 4) != 0))
      {
        temp_a1 = *((s16 *) (var_s1 + 2));
        if ((*((s32 *) (((char *) activeSkin) + 0))) != temp_a1)
        {
          modelSlotRequest(activeModelBank, temp_a1, 1);
          levelTarget[0x71] = *((u8 *) (var_s1 + 3));
        }
      }
      var_s1 += 0x1C;
      var_s2 += 1;
    }
    while (var_s2 < temp_s3);
  }
}
