s32 func_801144F0();
s32 func_801146B4();
s32 initControllerPak();
s32 func_80222244();
extern char gControllerState[];
extern char D_80058FB4[];
void func_802221C4(void *arg0) {
    s32 temp_v1;
    temp_v1 = *(s32 *)arg0;
    switch ((u32)temp_v1) {
    default:
        return;
    case 0:
        initControllerPak(gControllerState, gControllerState + 0xAC, *((u8 *)arg0 + 4));
        return;
    case 1:
        func_801146B4(D_80058FB4, arg0);
        return;
    case 2:
        func_801144F0(D_80058FB4, arg0);
        func_801144F0(D_80058FB4);
        func_801144F0(D_80058FB4);
        return;
    }
}
