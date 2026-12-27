extern void spriteAddBillboard(f32, f32, s32, s32, f32, f32, s32, s32, s32, s32, s32);
extern s32 effectGetHandle(s32);
extern s32 gGlowEffectHandle;
extern s32 gGlowSpriteAttrs;

/* Draws the glow sprite as a billboard once its texture handle resolves. The frame index comes from the object's counter at +0x34, wrapped at the limit in 0x21666C, and selects a 16-byte step into the texture. */ void drawGlowBillboard(void *arg0)
{
    s8 *glow = arg0;
    s32 texHandle = effectGetHandle(*(s32 *)(glow + 0x40));
    s32 *texSlot = &gGlowEffectHandle;
    *texSlot = texHandle;
    if (texHandle != 0) {
        u8 *colour = (u8 *)&gGlowSpriteAttrs;
        f32 f0 = *(f32 *)(glow + 0x20);
        f32 f1 = *(f32 *)0x216668;
        s32 b0 = colour[0];
        s32 b1 = colour[1];
        s32 b2 = colour[2];
        s32 b3 = colour[3];
        spriteAddBillboard(*(f32 *)(glow + 0x54), *(f32 *)(glow + 0x58),
                      *(s32 *)(glow + 0x5C), *(s32 *)(glow + 0x20),
                      f0, f1, b0, b1, b2, b3, ({
        f32 f = *(f32 *)(glow + 0x34);
        f32 limit = *(f32 *)0x21666C;
        s32 i;
        s32 *q = texSlot;
        if (!(limit <= f)) {
            i = (s32)f;
        } else {
            f -= limit;
            i = (s32)f;
            i |= 0x80000000;
        }
            *q + i * 16;
        }));
    }
}
