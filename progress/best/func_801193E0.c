u64 func_8011CA50(u64, s32, s32);
u64 func_8011D040(u64, s32, s32);

void func_801193E0(u64 *dst, s32 a1, u64 a2, s32 a4, s32 a5) {
    dst[0] = func_8011CA50(a2, a4, a5);
    dst[1] = func_8011D040(a2, a4, a5);
}
