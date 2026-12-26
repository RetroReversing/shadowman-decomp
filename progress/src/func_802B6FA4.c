f32 func_8011BA50(f32, f32);
extern volatile float effectAmountRate;
void func_802B6FA4(void *arg0, f32 arg1) {
 f32 scale=func_8011BA50(arg1, effectAmountRate);
 *(f32*)((char*)arg0+0)*=scale;
 *(f32*)((char*)arg0+4)*=scale;
 *(f32*)((char*)arg0+8)*=scale;
}
