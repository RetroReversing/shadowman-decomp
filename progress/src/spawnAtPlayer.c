void *spawnTypedObject(f32 *, s32 *, s32, s32, s32, s32);
extern s32 loadedObjectTotal;
extern u8 *gPlayerMotion;

/* Spawns an object of the given type at the player's position plus the offset, with the player as its owner. The loaded-object count is saved and restored around the spawn. */ void spawnAtPlayer(f32 offsetX, f32 offsetY, f32 offsetZ, u8 type, u8 flags) {
    f32 pos[3];
    s32 rot[3];
    s32 savedObjectTotal;
    u8 *player;
    u8 *spawned;

    pos[0] = *(f32 *)(gPlayerMotion + 0x24) + offsetX;
    player = gPlayerMotion;
    pos[1] = *(f32 *)(player + 0x28) + offsetY;
    savedObjectTotal = loadedObjectTotal;
    pos[2] = *(f32 *)(player + 0x2C) + offsetZ;
    loadedObjectTotal = 0;
    rot[0] = 0;
    rot[1] = 0;
    rot[2] = 0;
    spawned = spawnTypedObject(pos, rot, type, flags, 0, 0);
    if (spawned != 0) {
        *(u8 **)(spawned + 0x110) = gPlayerMotion;
    }
    loadedObjectTotal = savedObjectTotal;
}
