extern s32 effectRequestSlots;
extern void *gPlayerActor;
s32 pushPlayerContext(void);
s32 popPlayerContext(void *);

/* Queues a respawn request at the default spawn point (fixed position at 0x214C24)
 * and clears the player's pending state. */
void queueDefaultRespawn(u8 *request) {
    u8 *slots;
    u8 *player;
    f32 spawnX, spawnY, spawnZ;

    pushPlayerContext();
    slots = (u8 *)&effectRequestSlots;
    player = gPlayerActor;
    spawnX = *(f32 *)0x214C24;
    spawnY = *(f32 *)0x214C28;
    spawnZ = *(f32 *)0x214C2C;
    do { *(u8 **)(slots + 0x30) = request;
    *(s32 *)(slots + 0x34) = *(s32 *)(player + 0x10C);
    *(s16 *)(player + 0x9C) = 0;
    *(s32 *)(player + 0x44) |= 0x80;
    *(f32 *)(request + 0x24) = spawnX;
    *(f32 *)(request + 0x28) = spawnY;
    *(f32 *)(request + 0x2C) = spawnZ;
    *(s32 *)(request + 0x18) = 0;
    *(s32 *)(request + 0x1C) = 0;
    *(s32 *)(request + 0x20) = 0; } while (0);
    popPlayerContext(player);
}
