extern f64 func_8011B670(void); extern f64 fabs(f64); extern f64 __builtin_sqrt(f64);
f64 func_8011B5E0(f64 arg0) {
 f64 a=*(f64 *)0x1028A0, r=*(f64 *)0x1028A8, b, t;
 do { if (!(a < fabs(arg0))) {
  b=*(f64 *)0x1028B0;
  t=__builtin_sqrt(fabs(a-(arg0*arg0)));
  if (t==b) {
   r=*(f64 *)0x1028B8;
   if (!(b<arg0)) return *(f64 *)0x1028C0;
   return r;
  }
  return func_8011B670();
 } } while (0);
 return r;
}
