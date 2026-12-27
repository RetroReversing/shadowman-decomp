void *allocParticle();
extern f32 D_80036AF4;
extern char D_80036CF0[];
typedef struct 
{
  s32 w[3];
} __repair_words3;
typedef struct 
{
  unsigned char pad_0[4];
  float field_4;
  unsigned char pad_8[4];
  float field_C;
  float field_10;
  int field_14;
  unsigned char pad_18[56];
  float field_50;
  float field_54;
  unsigned char pad_58[4];
  float field_5C;
  unsigned char pad_60[19];
  signed char field_73;
} __repair_record_temp_v0;
/* Allocates a particle of the given kind at startPos, initialises its fields, and advances the pulse timer. */ void spawnPulseParticle(s32 kind, void *startPos)
{
  f32 old;
  f32 temp_fv1;
  f32 nextTimer;
  void *temp_v0;
  void *temp_v0_gc;
  temp_v0 = allocParticle(kind, 0, D_80036CF0);
  do
  {
 do { if (temp_v0 != NULL) { temp_v0_gc = temp_v0; temp_v0 = NULL; old = D_80036AF4; temp_fv1 = *((f32 *) 0x215EEC); *((__repair_words3 *) (((char *) temp_v0_gc) + 0x18)) = *((__repair_words3 *) (((s8 *) startPos) + 0x0)); ((__repair_record_temp_v0 *) temp_v0_gc)->field_73 = 0; ((__repair_record_temp_v0 *) temp_v0_gc)->field_14 = 0; nextTimer = D_80036AF4 + (*((f32 *) 0x215EF0)); ((__repair_record_temp_v0 *) temp_v0_gc)->field_54 = temp_fv1; ((__repair_record_temp_v0 *) temp_v0_gc)->field_5C = temp_fv1; ((__repair_record_temp_v0 *) temp_v0_gc)->field_10 = temp_fv1; ((__repair_record_temp_v0 *) temp_v0_gc)->field_C = temp_fv1; ((__repair_record_temp_v0 *) temp_v0_gc)->field_50 = (f32) (*((f32 *) 0x215EF4)); ((__repair_record_temp_v0 *) temp_v0_gc)->field_54 -= old; D_80036AF4 = nextTimer; if (temp_fv1 < nextTimer) { D_80036AF4 = 0.0f; } ((__repair_record_temp_v0 *) temp_v0_gc)->field_4 -= *((f32 *) 0x215EF8); } } while (0);
  }
  while (0);
}
