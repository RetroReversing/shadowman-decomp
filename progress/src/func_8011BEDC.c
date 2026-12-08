typedef struct { u8 pad[0x2750]; u32 seed; } RandState;

s32 func_8011BEDC(void) {
    RandState *st = (RandState *)0x80050000;
    u32 v;

    v = (st->seed * 0x4E6D) + 0x3039;
    st->seed = v;
    return (v >> 0x10) & 0x7FFF;
}
