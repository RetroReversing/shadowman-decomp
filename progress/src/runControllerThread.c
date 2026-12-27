extern char gControllerState[];
extern char D_80058F34[];
s32 syncJoybusTable();
s32 func_80113FD8();
s32 readJoybusDevices();
s32 readJoybusPads();
s32 probeJoybusDevices();
s32 readControllerPakBlock();
s32 initControllerPak();
s32 osRecvMesg();
s32 osSendMesg();
s32 setEventMesg();
u32 pfsRunCommand();
u32 runControllerPakRequest();
s32 osCreateMesgQueue();

/* Thread entry: sets up the controller message queue and controller pak, then loops on the queue handling controller and pak events and replying to the caller. */ void runControllerThread(void) {
    s32 *msg;
    s32 *temp_s1;
    s32 *temp_s2;
    s32 reply;
    u32 result;
    s32 *temp_s0;

    osCreateMesgQueue(gControllerState, gControllerState + 0x18, 1);
    setEventMesg(5, gControllerState, 0);
    probeJoybusDevices(gControllerState, gControllerState + 0x17C, gControllerState + 0x1C);
    readJoybusDevices(gControllerState);
    do {
    } while (osRecvMesg(gControllerState, NULL, 0) == -1);
    temp_s0 = (s32 *)D_80058F34;
    readJoybusPads(temp_s0);
    temp_s1 = (s32 *)((char *)temp_s0 - 0x2C);
    initControllerPak(temp_s1, (char *)temp_s1 + 0xAC, 0);
    temp_s0 = (s32 *)((char *)temp_s1 + 0xAC);
    readControllerPakBlock(temp_s0);
    readControllerPakBlock(temp_s0);
    readControllerPakBlock(temp_s0);
    readControllerPakBlock(temp_s0);
    temp_s2 = (s32 *)((char *)temp_s1 + 0x114);
for (;;)
{
loop_4:
    osRecvMesg(temp_s2, &msg, 1);
    result = (u32)msg[0];
    switch (result) {
    case 1:
        readJoybusDevices(temp_s1);
        osRecvMesg(temp_s1, NULL, 1);
        readJoybusPads((char *)temp_s2 - 0xE8);
        break;
    case 2:
        syncJoybusTable(temp_s1);
        osRecvMesg(temp_s1, NULL, 1);
        func_80113FD8((char *)temp_s2 - 0xF8);
        break;
    case 4:
        result = runControllerPakRequest(msg[2]);
        break;
    case 3:
        result = pfsRunCommand(msg[2]);
        break;
    }
    reply = msg[1];
    if (reply == 0) {
        continue;
    }
break;
}
    osSendMesg(reply, result, 0);
    goto loop_4;
}
