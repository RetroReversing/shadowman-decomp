extern void *gPlayerMotion;
extern f32 D_80075590;
extern void *gPlayerActor;
extern u8 gWeaponTable[];
s32 spawnPlayerSurfaceEffect(f32);

/* When the player's motion value is within a small distance of D_80075590, spawns a surface effect using the current weapon's table entry value at +0x10. */ void spawnSettledWeaponEffect(void) {
    u8 *weaponTable;
    u8 *weaponEntry;
    f64 delta;
    delta = (f64)(*(f32 *)((u8 *)gPlayerMotion + 0x28) - D_80075590);
    if (fabs(delta) < *(f64 *)0x00214EB8) {
        weaponTable = gWeaponTable;
        weaponEntry = weaponTable + *(u8 *)((u8 *)gPlayerActor + 0x40) * 0x6C;
        spawnPlayerSurfaceEffect(*(f32 *)(weaponEntry + 0x10));
    }
}
