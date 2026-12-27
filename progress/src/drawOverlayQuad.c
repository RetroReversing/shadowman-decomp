typedef struct {
    f32 x, y;
    s32 pad[2];
    s32 *p10;
    s32 pad2[0x14];
    f32 f68;
} S75AA8;
extern S75AA8 gOverlayState;
extern void queueSpriteQuad(f32, f32, s16, s16, s32, s32, u8);

/* Queues the 64x64 overlay sprite quad at the overlay position. The x extent starts 0x200 past the value at p10, and the alpha byte is read from offset 0x6B. */
void drawOverlayQuad(void) {
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    queueSpriteQuad(gOverlayState.x, gOverlayState.y, 0x40, 0x40, *gOverlayState.p10 + 0x200, *gOverlayState.p10, ((u8 *)&gOverlayState)[0x6B]);
}
