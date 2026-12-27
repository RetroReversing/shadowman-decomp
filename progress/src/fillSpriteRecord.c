typedef struct {
  short field_0; short field_2; short field_4; short field_6;
  short field_8; short field_A;
  signed char field_C; signed char field_D; signed char field_E; signed char field_F;
} rec_t;
extern f32 *stepHeightState;
/* Fills a 16-byte sprite record: position relative to stepHeightState, scaled size from the image header, and four flag bytes. */ void fillSpriteRecord(void *dst, f32 x, f32 y, f32 z, s32 arg4, f32 scaleX, f32 scaleY, s32 flag0, s32 flag1, s32 flag2, s32 flag3, u8 *image) {
    rec_t *rec = (rec_t *)dst;
    rec->field_0 = (s16)((s32)(x - stepHeightState[0]));
    rec->field_2 = (s16)((s32)(y - stepHeightState[1]));
    rec->field_4 = (s16)((s32)(z - stepHeightState[2]));
    rec->field_6 = 0;
    rec->field_8 = (s16)(((s32)(scaleX * ((f32)(image[4])))) << 6);
    rec->field_A = (s16)(((s32)((scaleY * ((f32)(image[5]))))) << 6);
    rec->field_C = (s8)flag0;
    rec->field_D = (s8)flag1;
    rec->field_E = (s8)flag2;
    rec->field_F = (s8)flag3;
}
