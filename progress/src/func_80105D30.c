extern u8 gControllerState[];
s32 func_80103170(void);
s32 func_80105C44(s32, s32);
s32 func_801144F0(void *);
s32 initControllerPak(void *, void *, s32);

void func_80105D30(void) {
    u8 *base;
    u8 *s0;

    func_80103170();
    func_80105C44(2, 3);
    base = gControllerState;
    if (base[0x17D] != 0) {
        s0 = base + 0xAC;
        initControllerPak(base, s0, 0);
        func_801144F0(s0);
        func_801144F0(s0);
        func_801144F0(s0);
        func_801144F0(s0);
    }
    for (;;) {}
}
