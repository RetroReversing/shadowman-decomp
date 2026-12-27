typedef struct { char pad[0x40]; f32 range; char pad2[0x28]; } WeaponEntry;
extern WeaponEntry gWeaponTable[];
extern char *gPlayerActor;
extern u8 setPlayerStateIfInRange(f32, u8);
extern u8 tryPlayerAimOrFire(u8, f32);

/* Fires the player's current weapon at its target when the player is in the firing state; returns 1 if a shot was made. */
u8 tryPlayerWeaponShot(u8 slot, f32 fireFlag) {
    u8 r;
    if (*(u32 *)(gPlayerActor + 0x48) & 8) {
        r = setPlayerStateIfInRange(gWeaponTable[(u8)gPlayerActor[0x40]].range, gPlayerActor[0x3B]);
        if (r != 1) return 0;
        if (tryPlayerAimOrFire(slot, fireFlag) != r) return 0;
        gPlayerActor[0x3D] = 0x28;
        return 1;
    }
    return 0;
}
