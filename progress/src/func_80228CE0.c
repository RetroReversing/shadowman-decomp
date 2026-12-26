typedef struct {
    s32 f0;
    u8 *f4;
    f32 f8;
    f32 fC;
    u8 f10;
} Rec670;
typedef struct { u8 h; } Font;

void drawCenteredText(s32 arg0, u8 *arg1, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6);
u8 *func_80228CA0(u8 *arg0, u8 *arg1);
void setEffectMode(s32 arg0, s16 arg1, s8 arg2, s8 arg3, s8 arg4);
s32 func_8022DEA0(void);
void func_8022F360(void);
void func_8022FE7C(s32);
extern s32 D_2286E8;
extern u16 gfxClipHeight;
extern s8 D_8002C1BC;
extern Font *D_8002D180[];
extern s32 *D_80052778;
extern Rec670 D_80059670;
extern f32 gFragVelocityScale;
extern s32 cameraState;

void func_80228CE0(void)
{
    u8 buf[0x100];
    u8 *str;
    f32 y;
    s32 font;

    str = D_80059670.f4;
    D_80059670.f8 -= gFragVelocityScale * 0.25f;
    y = D_80059670.f8 + D_80059670.fC;
    if (*str == 0) {
        if (D_80059670.f10 != 0) {
            if (!(func_8022DEA0() & 0xFF)) {
                func_8022F360();
                if (cameraState != 0) {
                    func_8022FE7C(cameraState);
                    cameraState = 0;
                }
                D_8002C1BC = 1;
                D_80052778 = &D_2286E8;
            }
        } else {
            setEffectMode(0, 0xF0, 0, 0, 0);
            D_80059670.f10 = 1;
        }
    }
    do {
        if (str[0] == '/' && str[1] == 'f') {
            font = 3;
            str += 2;
        } else {
            font = 0;
        }
        str = func_80228CA0(buf, str);
        drawCenteredText((s32)D_8002D180[font], buf, (s16)(s32)y, 0xFF, 0xFF, 0xFF, 0xFF);
        y += (f32)(D_8002D180[font]->h & 0x7F);
        if (y <= 0.0f) {
            do { D_80059670.f4 = str; } while (0);
            D_80059670.fC += (f32)(D_8002D180[font]->h & 0x7F);
        }
    } while (y < (f32)gfxClipHeight);
}
