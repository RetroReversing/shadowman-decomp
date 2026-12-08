/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 func_8011C020(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 temp_v0;
    s32 temp_v1;
    s32 var_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 temp_v1_2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    for (;;) {
        if (--var_a2 != -1) {
            temp_v1_2 = *var_a0;
            var_a0 += 1;
            temp_v1 = temp_v1_2 & 0xFF;
            temp_v0 = *var_a1;
            var_a1 += 1;
            if (temp_v1 != temp_v0) {
                return temp_v1 - temp_v0;
            }
            if (temp_v1 == 0) {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                goto __shared_return_0;
            }
            continue;
        }
        break;
    }
    __shared_return_0:
    return 0;
}
