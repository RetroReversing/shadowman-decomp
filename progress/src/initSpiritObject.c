void *allocZeroed(s32, s32, s32);
s32 queuePointEffect(void *, s32, s16);
s32 getOverlayStateWord(s32);
s32 playSpiritSound(void *, s32);
s32 updateEffectAnchor(void *);
extern s32 spawnTriggersDisabled;
extern s32 currentLevel;

typedef struct { f32 x, y, z; } Position;

/* Sets up a spirit object: allocates its zeroed scratch block, picks its timer, plays the matching sound and queues the point effect when the timer hits its trigger value. */
void initSpiritObject(void *obj) {
    s32 i;
    f32 timer;
    u32 count;
    void *block;
    void *cursor;

    *(void **)((u8 *)obj + 0xC) = allocZeroed(0x278, 2, 0);
    block = *(void **)((u8 *)obj + 0xC);
    if (block != NULL) {
        count = 0;
        cursor = block;
        do {
            *(s32 *)((u8 *)cursor + 0x264) = 0;
            count += 1;
            cursor = (u8 *)cursor + 4;
        } while (count < 5U);
        *(s32 *)((u8 *)block + 0) = 0;
        *(s32 *)((u8 *)block + 4) = 0;
        *(s8 *)((u8 *)block + 8) = 0;
    } else {
        timer = 0.0f;
        *(f32 *)((u8 *)obj + 0x2C) = timer;
        *(f32 *)((u8 *)obj + 0x30) = timer;
        return;
    }
    *(Position *)((u8 *)obj + 0x78) = *(Position *)((u8 *)obj + 0x54);
    *(f32 *)((u8 *)obj + 0x28) = (f32)(getOverlayStateWord(4) / 1000);
    updateEffectAnchor(obj);
    timer = (*(f32 *)((u8 *)obj + 0x30) * *(f32 *)((u8 *)obj + 0x28)) + *(f32 *)0x2164E8;
    *(f32 *)((u8 *)obj + 0x30) = timer;
    *(f32 *)((u8 *)obj + 0x2C) = timer;
    if ((spawnTriggersDisabled == 0) || (currentLevel == 0x11) || (currentLevel == 0x12)) {
        if (*(f32 *)((u8 *)obj + 0x28) < *(f32 *)0x2164EC) {
            playSpiritSound((u8 *)obj + 0x78, 0x1A);
        } else {
            playSpiritSound((u8 *)obj + 0x78, 0x1B);
        }
        if (*(f32 *)((u8 *)obj + 0x28) == *(f32 *)0x2164F0) {
            { extern s16 D_216C00; *(s32 *)((u8 *)obj + 0x1C) = queuePointEffect((u8 *)obj + 0x54, 0x7F, D_216C00); }
        }
    }
}
