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
extern u8 D_80058EF0[];
extern u8 D_8005901C[];
s32 func_80118570(s32);
s32 func_80116EB0(void *, void *, s32);

void func_80221EF0(void) {
    s32 mask;
    s32 i;
    s32 buttons;

    mask = func_80118570(1);
    *(struct Sa { ContStat s[4]; } *)gControllerState.cur.status = *(struct Sa *)gControllerState.next.status;
    *(struct Pa { ContPad p[4]; } *)gControllerState.cur.pad = *(struct Pa *)gControllerState.next.pad;
    func_80118570(mask);

    for (i = 0; i < 4; i++) {
        buttons = gControllerState.cur.pad[i].button;
        if (gControllerState.cur.pad[i].stick_x >= 0x1F) {
            buttons |= 0x20000;
        } else if (gControllerState.cur.pad[i].stick_x < -0x1E) {
            buttons |= 0x10000;
        }
        if (gControllerState.cur.pad[i].stick_y >= 0x1F) {
            buttons |= 0x40000;
        } else if (gControllerState.cur.pad[i].stick_y < -0x1E) {
            buttons |= 0x80000;
        }
        gControllerState.pressed[i] = buttons & ~gControllerState.held[i];
        gControllerState.held[i] = buttons;
    }
    func_80116EB0(D_8005901C, D_80058EF0, 1);
    func_80116EB0(D_8005901C, D_80058EF0 + 0xC, 1);
}
