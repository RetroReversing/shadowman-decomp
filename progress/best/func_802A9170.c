f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8029BC3C(f32 *, f32 *, f32, f32, f32, s32, f32, f32, s32);
s32 func_802A5D00(void *, f32 *);
s32 func_802A6448(void *);
s32 func_802A6808();
extern s32 D_8007DB88;
typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
} Vec3w;
typedef struct 
{
  u8 pad_0[0x8];
  s32 *f8;
  u8 pad_C[0x24];
  f32 f30;
  u8 pad_34[0x10];
  s32 f44;
  u8 pad_48[0xC];
  f32 f54;
  f32 f58;
  f32 f5C;
  f32 f60;
  u8 pad_64[0x8];
  f32 f6C;
  f32 f70;
  f32 f74;
} PtrRec_arg0;
void func_802A9170(void *arg0)
{
  f32 sp28[3];
  f32 sp38[3];
  f32 sp48[3];
  f32 sp58[12];
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f11;
  f32 temp_f1;
  f32 temp_f1_2;
  f32 temp_f20;
  f32 temp_f21;
  f32 temp_f22;
  f32 temp_f2;
  f32 temp_f6;
  f32 temp_f7;
  f32 var_f0;
  u32 var_s1;
 do { func_802A6808(); if ((*((u8 *) (((s8 *) ((((PtrRec_arg0 *) arg0)->f44 * 0x50) + (*((s32 *) (((s8 *) ((PtrRec_arg0 *) arg0)->f8) + 8))))) + 0x33))) & 1) { ((PtrRec_arg0 *) arg0)->f70 = (f32) (((PtrRec_arg0 *) arg0)->f70 - ((*((f32 *) (((s8 *) (&D_8007DB88)) + 4))) * (*((f32 *) 0x2163D0)))); } temp_f0 = (((*((f32 *) (((s8 *) (&D_8007DB88)) + 4))) * (*((f32 *) 0x2163D4)))) + (((PtrRec_arg0 *) arg0)->f60); ((PtrRec_arg0 *) arg0)->f60 = temp_f0; if ((*((f32 *) 0x2163D8)) < temp_f0) { ((PtrRec_arg0 *) arg0)->f60 = 0.0f; } do { func_802A5D00(((u8 *) arg0) + 0x6C, sp58); } while (0); *((Vec3w *) sp38) = *((Vec3w *) (&((PtrRec_arg0 *) arg0)->f6C)); temp_f1 = *((f32 *) 0x2163DC); var_s1 = 0; temp_f22 = *((f32 *) 0x2163E0); temp_f21 = *((f32 *) 0x2163E4); sp38[0] *= *((f32 *) 0x2163DC); sp38[1] *= *((f32 *) 0x2163DC); sp38[2] *= *((f32 *) 0x2163DC); do { for (; var_s1 < 3U; var_s1++) { s8 *temp; s8 *temp2; sp28[0] = func_8022EBE8(*((f32 *) 0x2163E8)); sp28[1] = func_8022EBE8(*((f32 *) 0x2163EC)); sp28[2] = func_8022EBE8(*((f32 *) 0x2163F0)) + (*((f32 *) 0x2163F4)); if (sp28[0] < 0.0f) { var_f0 = sp28[0] - temp_f22; goto block_9; } if (sp28[0] > 0.0f) { var_f0 = sp28[0] + temp_f22; block_9: sp28[0] = var_f0; } temp2 = (s8 *) sp28; temp = (s8 *) sp28; temp_f7 = *((f32 *) (temp2 + 4)); temp_f6 = *((f32 *) (temp + 8)); temp_f2 = ((sp28[0] * sp58[0]) + (temp_f7 * sp58[1])) + (temp_f6 * sp58[2]); temp_f1_2 = ((sp28[0] * sp58[3]) + (temp_f7 * sp58[4])) + (temp_f6 * sp58[5]); temp_f11 = ((sp28[0] * sp58[6]) + (temp_f7 * sp58[7])) + (temp_f6 * sp58[8]); sp48[0] = temp_f2; sp48[1] = temp_f1_2; sp48[2] = temp_f11; sp48[0] = temp_f2 + ((PtrRec_arg0 *) arg0)->f54; sp48[1] = temp_f1_2 + ((PtrRec_arg0 *) arg0)->f58; sp48[2] = temp_f11 + ((PtrRec_arg0 *) arg0)->f5C; temp_f20 = func_8022EC3C(temp_f21) + temp_f21; func_8029BC3C(sp48, sp38, 0.96f, temp_f20, func_8022EC3C(*((f32 *) 0x2163F8)) + (*((f32 *) 0x2163FC)), 7, *((f32 *) 0x216400), *((f32 *) 0x216404), 1); } temp_f0_2 = ((PtrRec_arg0 *) arg0)->f30 - (*((f32 *) (((s8 *) (&D_8007DB88)) + 4))); ((PtrRec_arg0 *) arg0)->f30 = temp_f0_2; do { if (temp_f0_2 <= 0.0f) { ((PtrRec_arg0 *) arg0)->f30 = 0.0f; } } while (0); } while (0); } while (0);
  if (((PtrRec_arg0 *) arg0)->f30 <= 0.0f)
  {
    func_802A6448(arg0);
  }
}
