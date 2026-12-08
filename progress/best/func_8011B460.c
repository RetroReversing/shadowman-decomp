typedef struct 
{
  s32 f0;
  s32 f4;
  void *f8;
  s32 fC;
  s32 f10;
  s32 *volatile f14;
} CtrlBlk;
extern CtrlBlk D_800512D8;
extern s16 D_80028828;
extern s16 D_8002882A;
extern s16 D_8002882C;
extern s16 D_8002882E;
extern s16 D_80028830;
u64 func_8011D5C0(s64, s64);

u32 func_8011B460(s32 *arg0, s32 arg1, s32 *arg2)
{
    s32 first, second, third;
    s64 scaled;
    s32 temp;
    s64 temp2;
    D_800512D8.f8 = arg0;
    D_800512D8.f14 = arg0;
    temp = arg0[0];
    first = temp;
    D_800512D8.f14 = arg0 + 1;
    D_800512D8.f0 = first;
    D_800512D8.f10 = arg0[1];
    second = arg0[1];
    D_800512D8.f14 = (arg0 += 2);
    D_800512D8.fC = second;
    third = *arg0++;
    temp2 = (s64)(u32)arg1;
    D_800512D8.f14 = arg0;
    D_8002882E = 0;
    D_80028830 = 0;
    D_80028828 = 0;
    D_8002882A = 0;
    D_8002882C = 0;
    D_800512D8.f4 = third;
    *arg2 = first;
    scaled = (s64)D_800512D8.f10 * 0x0F424000;
    return (u32)func_8011D5C0(scaled, temp2);
}
