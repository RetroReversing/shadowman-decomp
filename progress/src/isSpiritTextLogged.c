extern unsigned char spiritTextLogBits[];
static inline u8 get_byte(u8 idx) {
    return spiritTextLogBits[idx];
}
/* Returns the entry's bit from spiritTextLogBits (nonzero when set), for spirit text entry textId. */
s32 isSpiritTextLogged(s32 textId) {
    s32 m = 1 << (textId % 8);
    return get_byte(textId / 8) & m;
}
