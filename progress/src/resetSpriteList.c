extern u16 gfxClipWidth; extern u16 gfxClipHeight;
extern s32 gSpriteList,gSpriteBlockTail,gSpriteNextSlot,spriteListCost,D_800569D0,gTexBytesPerPixel;
extern s16 D_800569F0,D_800569F2;
/* Empties the sprite list and resets its block and slot counters, then sets the clip bounds from the screen size and stores four float constants. */ void resetSpriteList(void) {
 gSpriteNextSlot=0; gSpriteBlockTail=0; gSpriteList=0; D_800569D0=0; spriteListCost=4;
 D_800569F0=gfxClipHeight*4; D_800569F2=gfxClipWidth*4;
 *(f32 *)((s8 *)&gTexBytesPerPixel)=*(f32 *)0x200118;
 *(f32 *)((s8 *)&gTexBytesPerPixel+4)=*(f32 *)0x200124;
 *(f32 *)((s8 *)&gTexBytesPerPixel+8)=*(f32 *)0x20011C;
 *(f32 *)((s8 *)&gTexBytesPerPixel+12)=*(f32 *)0x200120;
}
