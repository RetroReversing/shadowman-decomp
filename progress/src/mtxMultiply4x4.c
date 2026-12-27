/* Multiplies two 4x4 float blocks (a and b) into a stack temp, then copies the 16 results to out. */ void mtxMultiply4x4(f32 *a, f32 *b, f32 *out)
{
  u8 tmp[64];
  f32 *temp_v0;
  f32 *temp_v0_2;
  f32 *var_a0;
  f32 *var_a0_2;
  f32 *var_a2;
  f32 *var_a3;
  f32 *var_t2;
  f32 *var_t7;
  f32 temp_fv0f;
  s32 k;
  s32 col;
  s32 row;
  s32 var_t4;
  s32 bOff;
  s32 cellOff;
  s32 var_v1;
  s32 var_v1_2;
  var_a0 = a;
 do { var_a2 = out; row = 0; do { /*__repair_loop_weight*/col = 0; var_t7 = var_a0; cellOff = row * 0x10; var_t4 = col; loop_2: temp_v0 = (f32 *) (tmp + cellOff); do { *temp_v0 = 0.0f; k = 0; bOff = var_t4; var_t2 = temp_v0; var_a3 = var_t7; var_v1 = (s32) b; } while (0); loop_3: temp_fv0f = (*var_a3) * (*((f32 *) (bOff + var_v1))); var_a3++; var_v1 += 0x10; k++; *var_t2 += temp_fv0f; if (k < 4) { goto loop_3; } cellOff += 4; col++; var_t4 += 4; if (col < 4) { goto loop_2; } row++; var_a0 += 4; } while (row < 4); } while (0);
  row = 0;
  do
  {
    col = 0;
    var_a0_2 = var_a2;
    var_v1_2 = row * 0x10;
    loop_8:
    temp_v0_2 = (f32 *) (tmp + var_v1_2);

    var_v1_2 += 4;
    col++;
    *var_a0_2 = *temp_v0_2;
    var_a0_2++;
    if (col < 4)
    {
      goto loop_8;
    }
    row++;
    var_a2 += 4;
  }
  while (row < 4);
}
