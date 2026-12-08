/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
void func_80106490(s8 *arg0, s8 arg1, s32 arg2) {
    s32 var_a2;
    s32 var_v0;
    s8 *var_a0;

    var_a0 = arg0;
    var_a2 = arg2;
    var_v0 = var_a2;
loop_2:
    var_a2 -= 1;
    if (var_v0 != 0) {
        *var_a0 = arg1;
        var_a0 += 1;
        var_v0 = var_a2;
        goto loop_2;
    }
}
