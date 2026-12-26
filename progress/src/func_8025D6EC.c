extern s32 D_800305B4;
extern s32 D_80052768;
extern s32 D_8005276C;
extern s32 gFragDecaySteps;
extern f32 gFragVelocityScale;
extern s32 gUpdateFlags;
void updateGameFrame(void);
void func_80262ED8(void);
void func_8025CE84(void);
void func_8025D2AC(void);
void func_8025D4C4(void);
void func_8025D7FC(void);
void func_8022F084(void);

void func_8025D6EC(void) {
    if (gFragDecaySteps != 0) {
        D_8005276C += 1;
    }
    D_80052768 += gFragDecaySteps;
    if (D_800305B4 != 0) {
        gFragDecaySteps = 1;
        gFragVelocityScale = *(f32 *)0x20A1A4;
    }
    gUpdateFlags = 1;
    updateGameFrame();
    func_80262ED8();
    func_8025CE84();
    gUpdateFlags = 2;
    func_8025D2AC();
    func_8025D4C4();
    func_8025D7FC();
    func_8022F084();
}
