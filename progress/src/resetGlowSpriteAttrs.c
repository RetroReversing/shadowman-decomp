extern u8 D_800619E0[], gGlowSpriteAttrs[];
extern s32 D_80061A00, D_80061A04;

/* Fills the four glow sprite attribute slots: gGlowSpriteAttrs gets -1 and D_800619E0 gets -0x80. */ void resetGlowSpriteAttrs(void) {
    s32 index = 0;
    D_80061A04 = -1;
    D_80061A00 = -0x80;
    for (; index < 4; index++) {
        *(s32 *)(gGlowSpriteAttrs + index * 4) = D_80061A04;
        *(s32 *)(D_800619E0 + index * 4) = D_80061A00;
    }
}
