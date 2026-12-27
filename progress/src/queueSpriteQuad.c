s32 queueTexRect(s16, s16, s16, s16, s16, s16, s32, s32, s32, s32, s32, s32, s32, u8);
extern f32 gSpriteScaleX; extern f32 spriteScrollScale; extern f32 D_80075AB0;
/* Queues one textured sprite rectangle at a screen position, scaled by the sprite scale globals and offset by a texel-based inset. */ void queueSpriteQuad(f32 x, f32 y, s32 u, s32 v, s32 arg4, s32 mode, u8 color) {
    f32 a, b, e, f;
    s32 texXFixed = (s32)u << 16;
    s32 texYFixed = (s32)v << 16;
    f32 *p = &gSpriteScaleX, *q = &spriteScrollScale;
    a = (x + (f32)(texXFixed >> 17)) * *p;
    b = (y + (f32)(texYFixed >> 17)) * *q;
    e = (f32)(s16)u * (*p + D_80075AB0);
    f = (f32)(s16)v * (*q + D_80075AB0);
    a -= e * *(f32*)0x20E278;
    b -= f * *(f32*)0x20E278;
    queueTexRect((s16)a, (s16)b, (s16)e, (s16)f, (s16)u, (s16)v, arg4, mode, 0, mode ? 1 : 3, 255, 255, 255, color);
}
