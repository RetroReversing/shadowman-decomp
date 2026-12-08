/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern s32 D_A4080000;

s32 func_80115C20(s32 arg0) {
    if (*(volatile s32 *)0xA4040010 & 1) {
        D_A4080000 = arg0;
        return 0;
    }
    return -1;
}
