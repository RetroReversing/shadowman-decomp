typedef struct { u16 type; u8 status; u8 errnum; } ContStat;
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errnum; } ContPad;
typedef struct { ContStat status[4]; ContPad pad[4]; } ContData;
typedef struct {
    u8 unk_00[0x1C];
    ContData next;
    u8 unk_44[0x17E - 0x44];
    ContData cur;
    s32 held[4];
    s32 pressed[4];
} ContState;

extern ContState gControllerState;
extern u8 gInputMsgBlock[];
extern u8 saveSendQueue[];
s32 alSetIntState(s32);
s32 osSendMesg(void *, void *, s32);

/* Copies the latest controller poll into the current state, turns analog stick movement into direction bits, and updates each pad's pressed and held button masks. */ void updateControllerState(void) {
    s32 savedMask;
    s32 i;
    s32 buttonBits;

    savedMask = alSetIntState(1);
    *(struct Sa { ContStat s[4]; } *)gControllerState.cur.status = *(struct Sa *)gControllerState.next.status;
    *(struct Pa { ContPad p[4]; } *)gControllerState.cur.pad = *(struct Pa *)gControllerState.next.pad;
    alSetIntState(savedMask);

    for (i = 0; i < 4; i++) {
        buttonBits = gControllerState.cur.pad[i].button;
        if (gControllerState.cur.pad[i].stick_x >= 0x1F) {
            buttonBits |= 0x20000;
        } else if (gControllerState.cur.pad[i].stick_x < -0x1E) {
            buttonBits |= 0x10000;
        }
        if (gControllerState.cur.pad[i].stick_y >= 0x1F) {
            buttonBits |= 0x40000;
        } else if (gControllerState.cur.pad[i].stick_y < -0x1E) {
            buttonBits |= 0x80000;
        }
        gControllerState.pressed[i] = buttonBits & ~gControllerState.held[i];
        gControllerState.held[i] = buttonBits;
    }
    osSendMesg(saveSendQueue, gInputMsgBlock, 1);
    osSendMesg(saveSendQueue, gInputMsgBlock + 0xC, 1);
}
