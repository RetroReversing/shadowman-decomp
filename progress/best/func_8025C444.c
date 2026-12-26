extern s8 D_8001FDF2;
extern s32 D_8002C0F8;
extern s32 D_8002C0FC;
extern u16 gfxClipWidth;
extern u16 gfxClipHeight;
extern s32 D_8002DC88;
extern s32 D_80030C50;
extern s8 D_80031211;
extern s32 D_8004AEB4;
extern s16 D_8004DF40;
extern u8 D_8004DF48;
extern s16 D_8004E050;
extern s16 D_8004E058;
extern struct { s32 pad[3]; s32 c; } D_80059848;
extern s32 D_80072BFC;
extern s32 D_8007B0F8;
extern f32 D_8007DB90;
void setEffectMode(s32, s16, s8, s8, s8);
void func_8022FE7C(s32);
void func_80108D10(void);
void func_8025C5AC(void);
void func_8025C5DC(void);
void func_8025C60C(void);
void func_8025C654(void);
void func_8025C7C0(void);
void func_8025C8D4(void);
void func_8025CD54(void);
void func_8025CE04(void);
void func_8025FEE8(s32);
void func_8026E26C(s32);
void func_8026ED04(void);
void func_8026ED10(void);
void func_80292DC0(void);

void func_8025C444(void) {
    D_8007B0F8 = 0;
    D_8002C0F8 = gfxClipWidth;
    D_8002C0FC = gfxClipHeight;
    D_8007DB90 = *(f32 *)0x209FA0;
    if (D_80059848.c != 0) {
        func_8022FE7C(D_80059848.c);
        D_80059848.c = 0;
    }
    func_80108D10();
    func_8026ED10();
    D_80072BFC = 0;
    D_8002DC88 = 0;
    D_8004E058 = 0;
    D_8004E050 = 0;
    D_8004DF40 = 0;
    D_8007B0F8 = 0;
    D_8001FDF2 = 0;
    func_8025C5AC();
    func_8025CD54();
    func_8025C5DC();
    func_8025C654();
    func_80292DC0();
    func_8025CAA4();
    D_80030C50 = 0;
    func_8025C60C();
    func_8025C7C0();
    func_8025C8D4();
    func_8025CDE4();
    func_8025CE04();
    func_8026E26C(0x2E);
    func_8026E26C(0x32);
    func_8025FEE8(0);
    func_8026ED04();
    D_80031211 = 0;
    if (D_8004DF48 != 0) {
        D_8004DF48 = 0;
    }
    D_8004AEB4 = 0;
    setEffectMode(5, 0x19, 0, 0, 0);
}
