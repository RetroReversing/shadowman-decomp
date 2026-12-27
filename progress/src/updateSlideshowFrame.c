typedef struct { s16 id; s16 w; u8 h; u8 x; u8 y; u8 pad; } Entry;
typedef struct { u8 pad0[0x36]; u16 flags; } Obj;
extern const Entry D_2D70B0[];
extern f32 gSpriteScaleX;
extern f32 spriteScrollScale;
extern s32 resetFlag;
extern u32 osMemSize;
extern s8 slideshowActive;
extern u8 slideIndex;
extern u16 slideFrame;
extern s32 slideSpriteHandle;
extern u8 D_8004AE08[];
extern s32 gMenuNavFlags;
s32 func_80236450(void *, s32);
void freeSlotById(s32);
void setTextWindowHoldFlags(void *);
void queueTexRect(s16, s16, s16, s16, s16, s16, s32, s32, u16, u16, u8, u8, u8, u8);

/* Advances the sprite slideshow one frame: fades each slide in and out, draws it, and moves to the next slide when its timer runs out. */ void updateSlideshowFrame(Obj *obj) {
    u8 fadeAlpha;

    if (!(obj->flags & 0x80)) {
        if (slideSpriteHandle == 0) {
            slideSpriteHandle = func_80236450(D_8004AE08, D_2D70B0[slideIndex].id);
            slideFrame = 0;
        }
        if (++slideFrame < 30) {
            fadeAlpha = slideFrame * 8.5f;
        } else if (slideFrame > 210.0f) {
            fadeAlpha = 255.0f - (slideFrame - 210.0f) * 8.5f;
        } else {
            if (resetFlag == 1 && (gMenuNavFlags & 0x9000)) {
                slideFrame = 0xD1;
            }
            fadeAlpha = 0xFF;
        }
        queueTexRect(D_2D70B0[slideIndex].x, D_2D70B0[slideIndex].y,
                      D_2D70B0[slideIndex].w * gSpriteScaleX, D_2D70B0[slideIndex].h * spriteScrollScale,
                      D_2D70B0[slideIndex].w, D_2D70B0[slideIndex].h, slideSpriteHandle, 0, 0, 2, 0xFF, 0xFF, 0xFF, fadeAlpha);
        if (slideFrame >= 240.0f) {
            freeSlotById(slideSpriteHandle);
            slideSpriteHandle = 0;
            slideIndex++;
            if (D_2D70B0[slideIndex].id == -1) {
                slideshowActive = 0;
                setTextWindowHoldFlags(obj);
            } else if (slideIndex == 1 && osMemSize <= 0x400000) {
                slideIndex++;
            }
        }
    }
}
