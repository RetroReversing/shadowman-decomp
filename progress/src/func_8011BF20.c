/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
u8 *func_8011BF20(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_v1;
    u8 var_v0;

    var_a1 = arg1;
    var_v1 = arg0;
    if (*arg0 != 0) {
        do {
            var_v1 += 1;
        } while (*var_v1 != 0);
    }
    var_v0 = *var_a1;
    if (var_v0 != 0) {
        do {
            var_a1 += 1;
            *var_v1 = var_v0;
            var_v0 = *var_a1;
            var_v1 += 1;
        } while (var_v0 != 0);
    }
    *var_v1 = 0;
    return arg0;
}
