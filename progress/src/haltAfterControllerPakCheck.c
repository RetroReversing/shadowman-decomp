extern u8 gControllerState[];
s32 blankVideoOutput(void);
s32 notifyEventSubscribers(s32, s32);
s32 readControllerPakBlock(void *);
s32 initControllerPak(void *, void *, s32);

/* Final boot step: blanks video and notifies the subscribers. If the flag at 0x17D is set, it initializes the controller pak and reads four blocks, then never returns. */ void haltAfterControllerPakCheck(void) {
    u8 *controllerState;
    u8 *pakBlock;

    blankVideoOutput();
    notifyEventSubscribers(2, 3);
    controllerState = gControllerState;
    if (controllerState[0x17D] != 0) {
        pakBlock = controllerState + 0xAC;
        initControllerPak(controllerState, pakBlock, 0);
        readControllerPakBlock(pakBlock);
        readControllerPakBlock(pakBlock);
        readControllerPakBlock(pakBlock);
        readControllerPakBlock(pakBlock);
    }
    for (;;) {}
}
