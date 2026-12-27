typedef struct { s32 pad0; f32 minR; f32 maxR; u8 mC; u8 lo; u8 hi; u8 padF; u16 a10; u16 a12; } E_D6F8;
typedef struct { u8 pad0[0x5A]; s16 m5A; u8 pad5C[0x24]; f32 m80; u8 pad84[0x1A]; s16 m9E; } G_D6F8;
s32 randomInt(void);
u8 isAimWithinRange(f32, f32, f32);
extern G_D6F8 *gPlayerActor;
extern u8 *gPlayerMotion;

#define ENTRY_USABLE_D6F8(e) ((e)->minR * (e)->minR <= gPlayerActor->m80 && gPlayerActor->m80 <= (e)->maxR * (e)->maxR \
    && (e)->lo <= t && t <= (e)->hi \
    && isAimWithinRange(*(f32 *)(gPlayerMotion + 0x1C), (e)->a10, (e)->a12))

/* Picks a random motion entry whose distance, speed and motion-frame ranges fit the player, scanning forward from a random start and then backward; state[1] set allows entries without the mC flag. */
E_D6F8 *pickMotionEntry(u8 *state, E_D6F8 **entries, s32 count) {
    f32 t;
    u32 start;
    u32 i;
    E_D6F8 *e;

    t = (f32)gPlayerActor->m5A * *(f32 *)0x102040 / (f32)gPlayerActor->m9E;
    start = randomInt() % count;
    for (i = start; i < count; i++) {
        if (state[1] != 0 || entries[i]->mC != 0) {
            e = entries[i];
            if (ENTRY_USABLE_D6F8(e)) {
                return entries[i];
            }
        }
    }
    for (i = start; i != 0;) {
        i--;
        if (state[1] != 0 || entries[i]->mC != 0) {
            e = entries[i];
            if (ENTRY_USABLE_D6F8(e)) {
                return entries[i];
            }
        }
    }
    return NULL;
}
