typedef struct { u32 w0; u32 w1; } Gfx7DD0;
typedef struct {
    u8 pad0[8];
    s32 unk8;
    union {
        s32 flags;
        struct { u8 pad[3]; u8 cmd; } b;
    } u;
} S7DB68;
typedef struct { u8 pad0[4]; u16 unk4; } S31C;

#define GCMD(pkt, a, b) { Gfx7DD0 *_g = (Gfx7DD0 *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void queueTexRect(s32, s32, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_80230DF8(s32);
void func_8022F084(void);
u8 func_8022DEA0(void);
void func_8022DEB0(void);
s32 updateTextWindow(void);
void setEffectMode(s32, s32, s32, s32, s32);
void func_80107D8C(s32, s32, s32, s32);
void drawFadeOverlay(u8);
extern u8 D_2D8010[];
extern S31C D_8000031C;
extern s16 gfxClipWidth;
extern s16 gfxClipHeight;
extern s8 D_8002C1BC;
extern u8 D_80046008[];
extern u8 *D_80052778;
extern Gfx7DD0 *D_80056998;
extern S7DB68 D_8007DB68;
extern u8 D_8007DC04;

/* Draws one frame of the text screen: sets up the display list state, paints the backdrop rect while a page is active, advances the text window, and draws any fade overlay. */ void drawTextScreenFrame(void)
{
    func_80230DF8(1);
    func_8022F084();
    GCMD(D_80056998++, 0xE7000000, 0);
    GCMD(D_80056998++, 0xD9FFFFFF, 0x200004);
    GCMD(D_80056998++, 0xE2001D00, 4);
    GCMD(D_80056998++, 0xE3000C00, 0x80000);
    GCMD(D_80056998++, 0xFC119623, 0xFF2FFFFF);
    GCMD(D_80056998++, 0xE200001C, 0x504240);
    if ((D_8007DB68.u.flags & 0x7F00) != 0x200) {
        queueTexRect(0, 0, gfxClipWidth, gfxClipHeight, 0x140, 0xF0, D_8007DB68.unk8 + 0x200, D_8007DB68.unk8, 0, 1, 0xFF, 0xFF, 0xFF, 0xFF);
    }
    D_8007DB68.u.b.cmd = 0;
    if (func_8022DEA0() == 0) {
        if (D_8007DB68.u.flags & 0x7F00) {
            D_8000031C.unk4 = D_80046008[D_8000031C.unk4];
            D_8002C1BC = 1;
            D_80052778 = D_2D8010;
        } else if (updateTextWindow() == 0) {
            setEffectMode(4, 0x3C, 0, 0, 0);
            if (D_8007DC04 != 5) {
                func_80107D8C(0x3C, -1, 0, 0);
            }
            D_8007DB68.u.flags = (D_8007DB68.u.flags & ~0x7F00) | 0x100;
        }
    }
    if (D_8007DB68.u.b.cmd != 0) {
        drawFadeOverlay(D_8007DB68.u.b.cmd);
    }
    func_8022DEB0();
}
