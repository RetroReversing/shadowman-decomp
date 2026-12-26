extern char D_2181EC[];
extern s32 gInputFlags;
extern s32 gInputPressed;
extern s32 D_800458F0;
extern s32 D_80045C40;
void func_802BE3D8(void);
void func_802BFE08(void);
void func_802D0850(char *, ...);

void func_802C0674(s16 *arg0) {
    s32 a, b;
    switch (arg0[0xB]) {
    case 0:
        func_802D0850(D_2181EC);
        func_802BFE08();
        arg0[0xB] = 2;
        break;
    case 1:
        a = gInputFlags;
        b = gInputPressed;
        if (D_800458F0 != 0) {
            gInputFlags = D_80045C40;
        } else {
            gInputFlags = 0;
        }
        gInputPressed = 0;
        func_802BE3D8();
        gInputFlags = a;
        gInputPressed = b;
        break;
    case 2:
        func_802BE3D8();
        break;
    }
}
