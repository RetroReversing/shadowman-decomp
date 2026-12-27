struct S { float x, y; int pad[2]; int *p; char pad2[0x57]; unsigned char b; };
extern struct S gOverlayState;
void queueSpriteQuad(float, float, int, int, int, int, int);
/* Queues the overlay's 64x64 sprite quad at its position, using the values behind its pointer and its alpha byte. */ /* Queues the overlay's 64x64 sprite quad at its position, using its texture pointer and alpha byte. */ void queueOverlaySpriteQuad(void) {
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    queueSpriteQuad(gOverlayState.x, gOverlayState.y, 0x40, 0x40, *gOverlayState.p + 0x200, *gOverlayState.p, gOverlayState.b);
}
