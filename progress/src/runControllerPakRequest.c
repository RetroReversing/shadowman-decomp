s32 readControllerPakBlock();
s32 readControllerPakBlockAlt();
s32 initControllerPak();
s32 func_80222244();
extern char gControllerState[];
extern char D_80058FB4[];
/* Runs a controller pak request by mode: 0 initializes the pak, 1 and 2 read its blocks, and other modes do nothing. */ void runControllerPakRequest(void *request) {
    s32 mode;
    mode = *(s32 *)request;
    switch ((u32)mode) {
    default:
        return;
    case 0:
        initControllerPak(gControllerState, gControllerState + 0xAC, *((u8 *)request + 4));
        return;
    case 1:
        readControllerPakBlockAlt(D_80058FB4, request);
        return;
    case 2:
        readControllerPakBlock(D_80058FB4, request);
        readControllerPakBlock(D_80058FB4);
        readControllerPakBlock(D_80058FB4);
        return;
    }
}
