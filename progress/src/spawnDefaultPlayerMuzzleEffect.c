s32 spawnPlayerMuzzleEffect(f32, f32, f32);

/* Spawns the player's muzzle effect using the fixed muzzle offsets stored in ROM. */
void spawnDefaultPlayerMuzzleEffect(void) {
    spawnPlayerMuzzleEffect(*((f32 *)0x214BAC), *((f32 *)0x214BB0), 65.0f);
}
