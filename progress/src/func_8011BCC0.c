f32 func_8011BCC0(f32 arg0) {
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f3;
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f12;
    f32 var_f2;
    f32 var_f4;
    s32 var_v0;

    var_f12 = arg0;
    var_f0 = 0.0f;
    if (!(var_f12 < 0.0f) && (var_f12 != 0.0f)) {
        temp_f1 = *(f32 *)0x102A40;
        var_f2 = 0.0f;
        if (temp_f1 <= var_f12) {
            do {
                var_f12 *= *(f32 *)0x102A44;
                var_f2 += *(f32 *)0x102A48;
            } while (temp_f1 <= var_f12);
        }
        var_f0_2 = *(f32 *)0x102A4C;
        if (var_f12 < var_f0_2) {
            do {
                var_f12 *= 2.0f;
                var_f2 -= *(f32 *)0x102A50;
            } while (var_f12 < var_f0_2);
            var_f0_2 = *(f32 *)0x102A54;
        }
        temp_f1 = var_f12 - var_f0_2;
        temp_f3 = temp_f1 / (var_f12 + var_f0_2);
        var_f4 = 2.0f * temp_f3;
        var_v0 = 1;
        temp_f3 = temp_f3 * temp_f3;
        do {
            temp_f0 = var_f4 / (f32) var_v0;
            var_f4 *= temp_f3;
            temp_f1_2 = var_f2;
            var_f2 += temp_f0;
            var_v0 += 2;
        } while (var_f2 != temp_f1_2);
        var_f0 = var_f2;
    }
    return var_f0;
}
