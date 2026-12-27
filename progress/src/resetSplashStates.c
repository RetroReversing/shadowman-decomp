/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 getImageBankHandle(s32 *, s32);              /* extern */
extern s32 splashState;
extern s8 D_8002C4DC;
extern s32 D_8004AE98;
extern s32 D_8007BAA0;

/* Clears the active flag (+8) of each of the 77 splash states, sets D_8002C4DC, and stores the lookup result for id 0xA5 in D_8007BAA0. */ void resetSplashStates(void) {
    s32 *state;
    u32 index;

    index = 0;
    state = &splashState;
    do {
        (*(s8 *)((char *)(state) + 8)) = 0;
        index += 1;
        state += 3;
    } while (index < 0x4DU);
    D_8002C4DC = 1;
    D_8007BAA0 = getImageBankHandle(&D_8004AE98, 0xA5);
}
