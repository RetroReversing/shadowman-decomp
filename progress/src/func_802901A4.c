s32 randomInt();
void func_8027003C(void);
s32 func_8027006C(s32);
s32 func_80290320();
extern void *gPlayerMotion;
extern void *gPlayerActor;
typedef struct 
{
  char pad0[0x3B];
  s8 m3B;
  char pad3C[0x8];
  s32 m44;
  s32 m48;
  char pad4C[0x48];
  s16 m94;
  s16 m96;
  char pad98[0x2];
  s16 m9A;
  char pad9C[0x2];
  s16 m9E;
  char padA0[0x10];
  f32 mB0;
  f32 mB4;
  f32 mB8;
  f32 mBC;
  f32 mC0;
  f32 mC4;
  char padC8[0xC];
  f32 mD4;
} Rec_func_802901A4_D_8007AFF8;
typedef struct 
{
  char pad0[0x1C];
  f32 m1C;
  char pad20[0x4];
  f32 m24;
  f32 m28;
  f32 m2C;
} Rec_func_802901A4_D_8006A4FC;
void func_802901A4(void)
{
  void *p8006A4FC;
  f32 temp_f;
  s32 temp_ret;
  s32 temp_ret_2;
  func_8027003C();
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m9A = 1;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m44 = (s32) (((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m44 | 4);
  p8006A4FC = gPlayerMotion;
  ((Rec_func_802901A4_D_8006A4FC *) p8006A4FC)->m28 = (f32) (((Rec_func_802901A4_D_8006A4FC *) p8006A4FC)->m28 + (*((f32 *) 0x215644)));
  p8006A4FC = gPlayerMotion;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mB0 = (f32) ((Rec_func_802901A4_D_8006A4FC *) p8006A4FC)->m24;
  p8006A4FC = gPlayerMotion;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mB4 = (f32) ((Rec_func_802901A4_D_8006A4FC *) p8006A4FC)->m28;
  p8006A4FC = gPlayerMotion;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mB8 = (f32) ((Rec_func_802901A4_D_8006A4FC *) p8006A4FC)->m2C;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m94 = 0xC8;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mBC = (f32) ((Rec_func_802901A4_D_8006A4FC *) gPlayerMotion)->m24;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mC0 = (f32) ((Rec_func_802901A4_D_8006A4FC *) gPlayerMotion)->m28;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mC4 = (f32) ((Rec_func_802901A4_D_8006A4FC *) gPlayerMotion)->m2C;
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m9E = 0xC8;
  temp_ret = randomInt(gPlayerActor);
  ((Rec_func_802901A4_D_8006A4FC *) gPlayerMotion)->m1C = (f32) (temp_ret % 360);
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m44 = (s32) (((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m44 & (~2));
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m48 = (s32) (((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m48 & (~0x40));
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m96 = (s16) ((randomInt() & 0xFF) + 0xFF);
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->m3B = 1;
  func_80290320();
  temp_ret_2 = randomInt();
  ((Rec_func_802901A4_D_8007AFF8 *) gPlayerActor)->mD4 = (f32) ((temp_ret_2 % 511) + 0x7F);
  func_8027006C(temp_ret_2 / 511);
}
