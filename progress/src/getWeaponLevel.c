typedef struct { u8 pad[0xC]; s8 val; u8 rest[0x5F]; } Rec;
extern Rec gWeaponTable[];
extern struct { u8 pad[0x40]; u8 idx; } *gPlayerActor;

/* Returns the current player's weapon level (0-9) from the weapon table entry for the player's weapon index. */ u16 getWeaponLevel(void) {
    u16 level = gWeaponTable[gPlayerActor->idx].val;
    if (level >= 100) {
        level = 99;
    }
    level = level / 10;
    return level;
}
