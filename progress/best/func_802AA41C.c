s32 func_80109918(s32, s32, s16);
s32 func_80239A94(f32);
s32 func_802A5D00(s32, f32 *);
s32 func_802A5EC4(s32, f32 *, s32 *, s32, s32, s32);
extern s32 D_217A8C;
extern s32 D_8002D3C0;
extern s32 D_80036DF0;
inline static char *inline_fn(s32 *arg0)
{
  return (char *) arg0;
}

inline static char *inline_fn2(char *arg0, int arg1)
{
  return arg0 + arg1;
}

void func_802AA41C(void *arg0)
{
  f32 sp18[1];
  f32 sp28[3];
  f32 sp_pad[4];
  f32 temp_fs0f;
  f32 sp38[9];
  f32 temp_ft0;
  f32 temp_ft1;
  f32 temp_fv1;
  f32 var_fs0;
  u32 var_s1;
  func_802A5D00(inline_fn2(arg0, 0x6C), sp38);
  var_s1 = 0;
  temp_fs0f = *((f32 *) 0x216468);
  var_fs0 = 0.0f;
  for (; var_s1 < 3U; var_s1++)
  {
    func_80239A94(var_fs0);
    temp_fv1 = (((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 0))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0)))) + ((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 4))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 4))))) + ((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 8))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 8))));
    temp_ft0 = (((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 0))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0xC)))) + ((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 4))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0x10))))) + ((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 8))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0x14))));
    sp18[0] = temp_fv1;
    *((f32 *) inline_fn2(inline_fn(sp18), 4)) = temp_ft0;
    temp_ft1 = (((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 0))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0x18)))) + ((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 4))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0x1C))))) + ((*((f32 *) inline_fn2(inline_fn(&D_80036DF0), 8))) * (*((f32 *) inline_fn2(inline_fn(&D_8002D3C0), 0x20))));
    *((f32 *) inline_fn2(inline_fn(sp18), 8)) = temp_ft1;
    var_fs0 += temp_fs0f;
    sp28[0] = ((temp_fv1 * sp38[0]) + (temp_ft0 * sp38[1])) + (temp_ft1 * sp38[2]);
    sp28[1] = ((temp_fv1 * sp38[3]) + (temp_ft0 * sp38[4])) + (temp_ft1 * sp38[5]);
    sp28[2] = ((temp_fv1 * sp38[6]) + (temp_ft0 * sp38[7])) + (temp_ft1 * sp38[8]);
    func_802A5EC4(inline_fn2(arg0, 0x54), sp28, &D_217A8C, 2, 0, 0);
  }

  *((s32 *) inline_fn2(inline_fn(arg0), 0x1C)) = func_80109918(inline_fn2(arg0, 0x54), 0x7F, *((s16 *) 0x216C26));
}

