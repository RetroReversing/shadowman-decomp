extern struct { u8 pad[0x8C]; u8 a; u8 b; s32 c; } pendingLevel;
extern s32 D_8007E078;
void func_802295E8(void);
void func_80229588(void);

void func_802DAEE8(void) {
    pendingLevel.a = 0;
    pendingLevel.b = 1;
}

void func_802DAF20(void) {
    pendingLevel.a = 4;
    pendingLevel.b = 0;
    pendingLevel.c = 2;
}

u16 func_802DEC54(u8 *p, s32 n) {
    u16 sum = 0;
    s32 i;
    for (i = 0; i < n; i++) {
        sum += *p++;
    }
    return sum;
}

void func_802D9620(void) {
    if (D_8007E078 != 0) {
        func_802295E8();
    } else {
        func_80229588();
    }
}
