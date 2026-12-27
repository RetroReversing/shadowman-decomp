typedef struct {
    u8 unk_00[0xB];
    s8 power;
    u8 unk_0C[0x60];
} WeaponTableEntry;
extern u8 gWeaponTable[];
extern char *gPlayerActor;

/* Returns the player's weapon level (0-9): the weapon's table power, capped at 99, divided by 10. */
u16 getPlayerWeaponLevel(void) {
    u16 level = ((WeaponTableEntry *)gWeaponTable)[*(u8 *)(gPlayerActor + 0x40)].power;
    if (level >= 100) {
        level = 99;
    }
    level = level / 10;
    return level;
}
