typedef struct { u8 r, g, b, a; } Color;
typedef struct { u8 pad00[0x20]; Color color; } Style;
typedef struct { u8 pad00[0x28]; Style **style; u8 pad2C[0xC]; s16 id; } Item;
extern void drawTextString(void *, s32, s16, s16, s32, Color, f32, f32);
extern f32 func_8022A308(void *, s16);
extern void func_8022A358(void *, s16, f32 *, f32 *);
extern s32 func_802DB2C4(s32);
extern u8 D_100F80[];
extern s32 D_80046398[][6];
extern s32 D_80046500[];
extern s32 D_80046518[];
extern s32 D_80046530[];
extern s32 D_80046548[];
extern u16 D_8006A4D0[];
extern u8 effectSlots[];

void func_802DB324(Item *arg0) {
    Color color;
    f32 sx;
    f32 sy;
    s32 x;
    s16 y;
    u32 i;
    u16 *p;

    color = (*arg0->style)->color;
    func_8022A358(arg0, arg0->id, &sx, &sy);
    color.a = (u32)(func_8022A308(arg0, arg0->id) * 255.0f);
    x = 0x64;
    y = 0x37;
    drawTextString(D_100F80, D_80046500[effectSlots[0x8E]], x, y, 2, color, sx, sy);
    drawTextString(D_100F80, D_80046518[effectSlots[0x8E]], x, y, 0, color, sx, sy);
    y += D_100F80[0] & 0x7F;
    for (i = 0, p = D_8006A4D0; i < 15; i++, p++) {
        if (*p != 0) {
            drawTextString(D_100F80, D_80046398[i][effectSlots[0x8E]], x, y, 2, color, sx, sy);
            drawTextString(D_100F80, func_802DB2C4(*p), x, y, 0, color, sx, sy);
            y += D_100F80[0] & 0x7F;
        }
    }
    drawTextString(D_100F80, D_80046530[effectSlots[0x8E]], x, y, 2, color, sx, sy);
    drawTextString(D_100F80, D_80046548[effectSlots[0x8E]], x, y, 0, color, sx, sy);
}
