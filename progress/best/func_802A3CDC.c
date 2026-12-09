f32 func_801132A0(f32);
f32 func_80113BE0(f32);
void *func_8021E37C(s32);
s32 func_80222D10(void *, u32, s32, void *, void *);
void *func_80296738(s32);
extern void *D_8002C1B0;
extern s32 D_8007DB78;
typedef struct 
{
  f32 __repair_v[3];
} __repair_vec3;
inline static char *inline_fn(void *arg0)
{
  return (char *) arg0;
}

static inline void func_802A3CDC_step(f32 *var_f0, f32 var_f5, s32 var_s1, void *temp_v1_6, void *var_a2_2)
{
  *((s8 *) (inline_fn(var_a2_2) + 0xF)) = (s8) var_s1; *((s16 *) (inline_fn(var_a2_2) + 0xA)) = (s16) (((s32) (var_f5 * ((f32) (*((u8 *) (inline_fn(D_8002C1B0) + 0x35)))))) << 6); *((s16 *) (inline_fn(temp_v1_6) + 6)) = 0; *((s16 *) (inline_fn(temp_v1_6) + 8)) = (s16) ((*((u8 *) (inline_fn(D_8002C1B0) + 0x34))) << 6); (*var_f0) = var_f5 * ((f32) (*((u8 *) (inline_fn(D_8002C1B0) + 0x35))));
}

void func_802A3CDC(void *arg0)
{
  s32 sentinel_const0 = 12;
  s32 *__base_D_8007DB78;
  f32 __repair_store_0;
  f32 __repair_store_1;
  f32 __repair_store_2;
  f32 sp18[3];
  f32 sp28[3];
  f32 sp38[3];
  f32 temp_f0;
  f32 temp_f0_2;
  f32 temp_f0_3;
  f32 temp_f0_4;
  f32 temp_f0_5;
  f32 temp_f0_6;
  f32 temp_f0_7;
  f32 temp_f0_8;
  f32 temp_f11;
  f32 temp_f11_2;
  f32 temp_f11_3;
  f32 temp_f11_4;
  f32 temp_f11_5;
  f32 temp_f11_6;
  f32 temp_f15;
  f32 temp_f20;
  f32 temp_f2;
  f32 temp_f4;
  f32 var_f0;
  f32 var_f0_2;
  f32 var_f11;
  f32 var_f5;
  s32 temp_v0_2;
  s32 var_a0;
  s32 var_a2;
  s32 var_s1;
  s32 var_t2;
  s32 var_t3;
  
  u32 var_a1_2;
  u32 var_a3;
  void *temp_s2;
  void *temp_v0;
  
  void *temp_v0_4;
  void *temp_v1_2;
  void *temp_v1_3;
  void *temp_v1_4;
  void *temp_v1_5;
  void *temp_v1_6;
  void *temp_v1_7;
  void *temp_v1_8;
  void *var_a0_2;
  void *var_a1;
  void *var_a2_2;
  void *var_v1;
  __repair_store_0 = (f32) ((*((f32 *) (inline_fn(arg0) + 0))) + (*((f32 *) (inline_fn(arg0) + 0x18))));
  __repair_store_1 = (f32) ((*((f32 *) (inline_fn(arg0) + 4))) + (*((f32 *) (inline_fn(arg0) + 0x1C))));
  __repair_store_2 = (f32) ((*((f32 *) (inline_fn(arg0) + 8))) + (*((f32 *) (inline_fn(arg0) + 0x20))));
  *((f32 *) (inline_fn(arg0) + 0)) = __repair_store_0;
  *((f32 *) (inline_fn(arg0) + 4)) = __repair_store_1;
  *((f32 *) (inline_fn(arg0) + 8)) = __repair_store_2;
  __base_D_8007DB78 = &D_8007DB78;
  temp_f0 = (*((f32 *) (inline_fn(arg0) + 0x54))) - (*((f32 *) (inline_fn(__base_D_8007DB78) + 0x14)));
  temp_s2 = *((s32 **) (inline_fn(arg0) + 0x44));
  *((f32 *) (inline_fn(arg0) + 0x54)) = temp_f0;
  if (temp_f0 <= 0.0f)
  {
    *((f32 *) (inline_fn(arg0) + 0x54)) = 0.0f;
  }
  temp_f2 = *((f32 *) (inline_fn(arg0) + 0x28));
  temp_f20 = *((f32 *) 0x216114);
  sp18[0] = (*((f32 *) (inline_fn(arg0) + 0xC))) + (func_80113BE0(temp_f2 * temp_f20) * (*((f32 *) (inline_fn(arg0) + 0x4C))));
  sp18[1] = *((f32 *) (inline_fn(arg0) + 0x10));
  sp18[2] = (*((f32 *) (inline_fn(arg0) + 0x14))) - (func_801132A0((*((f32 *) (inline_fn(arg0) + 0x28))) * temp_f20) * (*((f32 *) (inline_fn(arg0) + 0x4C))));
  *((f32 *) (inline_fn(arg0) + 0x18)) = (f32) (sp18[0] - (*((f32 *) (inline_fn(arg0) + 0))));
  *((f32 *) (inline_fn(arg0) + 0x1C)) = (f32) (sp18[1] - (*((f32 *) (inline_fn(arg0) + 4))));
  *((f32 *) (inline_fn(arg0) + 0x20)) = (f32) (sp18[2] - (*((f32 *) (inline_fn(arg0) + 8))));
  if ((*((u8 *) (inline_fn(arg0) + 0x72))) == 1)
  {
    var_f11 = (*((f32 *) (inline_fn(arg0) + 0x28))) - ((*((f32 *) (inline_fn(__base_D_8007DB78) + 0x14))) * (*((f32 *) 0x216118)));
  }
  else
  {
    var_f11 = (*((f32 *) (inline_fn(arg0) + 0x28))) + ((*((f32 *) (inline_fn(__base_D_8007DB78) + 0x14))) * (*((f32 *) 0x21611C)));
  }
  *((f32 *) (inline_fn(arg0) + 0x28)) = var_f11;
  *((f32 *) (inline_fn(arg0) + 0x10)) = (f32) ((*((f32 *) (inline_fn(arg0) + 0x10))) + ((*((f32 *) (inline_fn(__base_D_8007DB78) + 0x14))) * (*((f32 *) 0x216120))));
  *((f32 *) (inline_fn(arg0) + 0x4C)) = (f32) ((*((f32 *) (inline_fn(arg0) + 0x4C))) + ((*((f32 *) (inline_fn(__base_D_8007DB78) + 0x14))) * (*((f32 *) 0x216124))));
  temp_v0 = func_80296738(0xC);
  D_8002C1B0 = temp_v0;
  if ((temp_v0 != NULL) && (temp_s2 != NULL))
  {
    temp_v0_2 = *((s32 *) (inline_fn(temp_s2) + 4));
    *((s32 *) (inline_fn(temp_s2) + 4)) = (s32) (temp_v0_2 - 1);
    if (temp_v0_2 == 0)
    {
      *((s32 *) (inline_fn(temp_s2) + 4)) = 0xB;
    }
    temp_v0 = temp_s2 + ((*((s32 *) (inline_fn(temp_s2) + 4))) * 0xC);
    *((__repair_vec3 *) (((s8 *) temp_v0) + 8)) = *((__repair_vec3 *) (((s8 *) arg0) + 0));
    temp_v0_2 = *((u32 *) (inline_fn(temp_s2) + 0));
    if (temp_v0_2 != 12)
    {
      *((u32 *) (inline_fn(temp_s2) + 0)) = (u32) (temp_v0_2 + 1);
    }
    if (((u32) (*((u32 *) (inline_fn(temp_s2) + 0)))) >= 2U)
    {
 do { temp_f0_3 = ((*((f32 *) (inline_fn(arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)))) * (*((f32 *) 0x216128)); temp_f11 = *((f32 *) 0x21612C); if (temp_f0_3 < temp_f11) { var_s1 = (s32) temp_f0_3; } else { var_s1 = (s32) (temp_f0_3 - temp_f11); var_s1 = var_s1 | 0x80000000; } if (var_s1 != 0) { temp_v0_4 = func_8021E37C(((*((u32 *) (inline_fn(temp_s2) + 0))) - 1) * 4); if (temp_v0_4 != NULL) { if ((*((u8 *) (inline_fn(arg0) + 0x72))) == 0) { temp_f0_4 = ((*((f32 *) (inline_fn(arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)))) * (*((f32 *) 0x216130)); temp_f11_2 = *((f32 *) 0x216134); if (!(temp_f11_2 <= temp_f0_4)) { var_t3 = (s32)temp_f0_4; } else { var_t3 = (s32)(temp_f0_4 - temp_f11_2); var_t3 = var_t3 | 0x80000000; } var_t2 = 0; } else { temp_f0_5 = ((*((f32 *) (inline_fn(arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)))) * (*((f32 *) 0x216138)); temp_f11_3 = *((f32 *) 0x21613C); var_t3 = 0; if (!(temp_f11_3 <= temp_f0_5)) { var_t2 = (s32) temp_f0_5; } else { var_t2 = ((s32) (temp_f0_5 - temp_f11_3)) | 0x80000000; } } temp_f0_6 = ((*((f32 *) (inline_fn(arg0) + 0x54))) / (*((f32 *) (inline_fn(arg0) + 0x50)))) * (*((f32 *) 0x216140)); temp_f11_4 = *((f32 *) 0x216144); if (temp_f11_4 <= temp_f0_6) { var_a0 = ((s32) (temp_f0_6 - temp_f11_4)) | 0x80000000; } else { var_a0 = (s32) temp_f0_6; } var_a2 = *((s32 *) (inline_fn(temp_s2) + 4)); temp_v1_2 = temp_s2 + (var_a2 * 0xC); temp_f0_7 = (*((f32 *) (inline_fn(temp_v1_2) + 8))) - (*((f32 *) (inline_fn(arg0) + 0))); sp38[0] = temp_f0_7; sp28[0] = temp_f0_7; var_a3 = 0; temp_f0_8 = (*((f32 *) (inline_fn(temp_v1_2) + 0xC))) - (*((f32 *) (inline_fn(arg0) + 4))); temp_f4 = *((f32 *) 0x216148); sp38[1] = temp_f0_8; sp28[1] = temp_f0_8; var_f5 = 0.0f; temp_f11_5 = (*((f32 *) (inline_fn(temp_v1_2) + 0x10))) - (*((f32 *) (inline_fn(arg0) + 8))); sp28[1] = temp_f0_8 + temp_f4; sp38[1] = temp_f0_8 - temp_f4; sp38[2] = temp_f11_5; sp28[2] = temp_f11_5; if (((*((u32 *) (inline_fn(temp_s2) + 0))) - 1) != 0) {
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                  f32 temp_f2_a1; var_a0_2 = temp_v0_4; var_a1 = temp_v1_2; loop_0: { *((s16 *) (inline_fn(var_a0_2) + 0)) = (s16) ((s32) sp28[0]); *((s16 *) (inline_fn(var_a0_2) + 2)) = (s16) ((s32) sp28[1]); *((s16 *) (inline_fn(var_a0_2) + 4)) = (s16) ((s32) sp28[2]); var_a1 += 0xC; *((s16 *) (inline_fn(var_a0_2) + 0x10)) = (s16) ((s32) sp38[0]); temp_v1_3 = var_a0_2 + 0x10; *((s16 *) (inline_fn(temp_v1_3) + 2)) = (s16) ((s32) sp38[1]); var_a2 += 1; *((s16 *) (inline_fn(temp_v1_3) + 4)) = (s16) ((s32) sp38[2]); if (var_a2 == sentinel_const0) { var_a1 = temp_s2; var_a2 = 0; } temp_f15 = (*((f32 *) (inline_fn(var_a1) + 8))) - (*((f32 *) (inline_fn(arg0) + 0))); sp38[0] = temp_f15; sp28[0] = temp_f15; temp_f11_6 = (*((f32 *) (inline_fn(var_a1) + 0xC))) - (*((f32 *) (inline_fn(arg0) + 4))); sp38[1] = temp_f11_6; sp28[1] = temp_f11_6; temp_f2_a1 = (*((f32 *) (inline_fn(var_a1) + 0x10))) - (*((f32 *) (inline_fn(arg0) + 8))); sp28[1] = temp_f11_6 + temp_f4; sp38[2] = temp_f2_a1; sp38[1] = temp_f11_6 - temp_f4; sp28[2] = temp_f2_a1; *((s16 *) (inline_fn(var_a0_2) + 0x20)) = (s16) ((s32) temp_f15); temp_v1_4 = var_a0_2 + 0x20; *((s16 *) (inline_fn(temp_v1_4) + 2)) = (s16) ((s32) sp38[1]); *((s16 *) (inline_fn(temp_v1_4) + 4)) = (s16) ((s32) sp38[2]); *((s16 *) (inline_fn(var_a0_2) + 0x30)) = (s16) ((s32) sp28[0]); temp_v1_5 = var_a0_2 + 0x30; *((s16 *) (inline_fn(temp_v1_5) + 2)) = (s16) ((s32) sp28[1]); var_a3 += 1; *((s16 *) (inline_fn(temp_v1_5) + 4)) = (s16) ((s32) sp28[2]); var_a0_2 += 0x40; } if (var_a3 < ((u32) ((*((u32 *) (inline_fn(temp_s2) + 0))) - 1))) { goto loop_0; } var_a3 = 0; } var_a1_2 = 0; if (((*((u32 *) (inline_fn(temp_s2) + 0))) - 1) != 0) { var_a2_2 = temp_v0_4; loop_1: { temp_v1_6 = var_a2_2 + 0x10; if (var_a3 == 0) { *((s16 *) (inline_fn(var_a2_2) + 6)) = 0; *((s16 *) (inline_fn(var_a2_2) + 8)) = 0; *((s8 *) (inline_fn(var_a2_2) + 0xC)) = 0; *((s8 *) (inline_fn(var_a2_2) + 0xD)) = 0; *((s8 *) (inline_fn(var_a2_2) + 0xE)) = 0; func_802A3CDC_step(&var_f0, var_f5, var_s1, temp_v1_6, var_a2_2); *((s8 *) (inline_fn(temp_v1_6) + 0xC)) = 0; *((s8 *) (inline_fn(temp_v1_6) + 0xD)) = 0; *((s8 *) (inline_fn(temp_v1_6) + 0xE)) = 0; } else { *((s16 *) (inline_fn(var_a2_2) + 6)) = 0; *((s16 *) (inline_fn(var_a2_2) + 8)) = 0; *((s8 *) (inline_fn(var_a2_2) + 0xC)) = (s8) var_t3; *((s8 *) (inline_fn(var_a2_2) + 0xD)) = (s8) var_t2; *((s8 *) (inline_fn(var_a2_2) + 0xE)) = (s8) var_a0; func_802A3CDC_step(&var_f0, var_f5, var_s1, temp_v1_6, var_a2_2); *((s8 *) (inline_fn(temp_v1_6) + 0xC)) = (s8) var_t3; *((s8 *) (inline_fn(temp_v1_6) + 0xD)) = (s8) var_t2; *((s8 *) (inline_fn(temp_v1_6) + 0xE)) = (s8) var_a0; } *((s8 *) (inline_fn(temp_v1_6) + 0xF)) = (s8) var_s1; *((s16 *) (inline_fn(temp_v1_6) + 0xA)) = (s16) (((s32) var_f0) << 6); var_f5 += *((f32 *) 0x21614C); if (var_a3 == ((*((u32 *) (inline_fn(temp_s2) + 0))) - 2)) { do { temp_v1_7 = var_a2_2 + 0x20; *((s16 *) (inline_fn(temp_v1_7) + 6)) = 0; *((s16 *) (inline_fn(temp_v1_7) + 8)) = (s16) ((*((u8 *) (inline_fn(D_8002C1B0) + 0x34))) << 6); *((s8 *) (inline_fn(temp_v1_7) + 0xC)) = 0; *((s8 *) (inline_fn(temp_v1_7) + 0xD)) = 0; *((s8 *) (inline_fn(temp_v1_7) + 0xE)) = 0; *((s8 *) (inline_fn(temp_v1_7) + 0xF)) = (s8) var_s1; *((s16 *) (inline_fn(temp_v1_7) + 0xA)) = (s16) (((s32) (var_f5 * ((f32) (*((u8 *) (inline_fn(D_8002C1B0) + 0x35)))))) << 6); var_v1 = var_a2_2 + 0x30; *((s16 *) (inline_fn(var_v1) + 6)) = 0; *((s16 *) (inline_fn(var_v1) + 8)) = 0; var_f0_2 = var_f5 * ((f32) (*((u8 *) (inline_fn(D_8002C1B0) + 0x35)))); *((s8 *) (inline_fn(var_v1) + 0xC)) = 0; *((s8 *) (inline_fn(var_v1) + 0xD)) = 0; *((s8 *) (inline_fn(var_v1) + 0xE)) = 0; } while (0); } else { temp_v1_8 = var_a2_2 + 0x20; *((s16 *) (inline_fn(temp_v1_8) + 6)) = 0; *((s16 *) (inline_fn(temp_v1_8) + 8)) = (s16) ((*((u8 *) (inline_fn(D_8002C1B0) + 0x34))) << 6); *((s8 *) (inline_fn(temp_v1_8) + 0xC)) = (s8) var_t3; *((s8 *) (inline_fn(temp_v1_8) + 0xD)) = (s8) var_t2; *((s8 *) (inline_fn(temp_v1_8) + 0xE)) = (s8) var_a0; *((s8 *) (inline_fn(temp_v1_8) + 0xF)) = (s8) var_s1; *((s16 *) (inline_fn(temp_v1_8) + 0xA)) = (s16) (((s32) (var_f5 * ((f32) (*((u8 *) (inline_fn(D_8002C1B0) + 0x35)))))) << 6); var_v1 = var_a2_2 + 0x30; *((s16 *) (inline_fn(var_v1) + 6)) = 0; *((s16 *) (inline_fn(var_v1) + 8)) = 0; var_f0_2 = var_f5 * ((f32) (*((u8 *) (inline_fn(D_8002C1B0) + 0x35)))); *((s8 *) (inline_fn(var_v1) + 0xC)) = (s8) var_t3; *((s8 *) (inline_fn(var_v1) + 0xD)) = (s8) var_t2; *((s8 *) (inline_fn(var_v1) + 0xE)) = (s8) var_a0; } *((s8 *) (inline_fn(var_v1) + 0xF)) = (s8) var_s1; *((s16 *) (inline_fn(var_v1) + 0xA)) = (s16) (((s32) var_f0_2) << 6); do { do { do { var_a3 += 1; var_a2_2 += 0x40; var_a1_2 += 4; } while (0); } while (0); } while (0); } if (var_a3 < ((u32) ((*((u32 *) (inline_fn(temp_s2) + 0))) - 1))) { goto loop_1; } } func_80222D10(temp_v0_4, var_a1_2, 4, D_8002C1B0 + 0x30, arg0); } } } while (0);
    }
  }
}

