typedef struct { s32 a, b, c; } V3;
typedef struct {
    u8 pad0[0x16];
    s16 x16;
    s16 x18;
    s16 x1A;
    u8 pad1C[6];
    s16 x22;
    u8 pad24[0x18];
    u8 x3C;
    u8 pad3D[7];
    u32 flags;
    u8 pad48[7];
    u8 x4F;
    u8 pad50[0x40];
    u16 x90;
    u16 x92;
    u16 x94;
    u8 pad96[0x22];
    s32 xB8;
    s32 xBC;
} Obj;
s32 copyPlayerMotionPosToActor(void);
s32 updatePlayerFloorFlag(void);
extern u8 *gPlayerMotion;
extern Obj *gPlayerActor;
extern V3 playerSavedPos;

/* Resets the player actor's per-action counters and flags to the idle state, and saves its current position to playerSavedPos. */
void resetPlayerActor(void) {
    u32 setFlagBits = 0x22088, keepFlagMask = 0xFFFEFFFF, setFlagBits2 = 0x02000002;
    Obj *player = gPlayerActor;
    player->x90 = 0;
    player->x22 = -1;
    player->x16 = -1;
    player->x1A = -1;
    player->x18 = -1;
    player->x4F = 0;
    player->x92 = 0;
    player->x94 = 0;
    player->xBC = 0;
    player->xB8 = 0;
    gPlayerActor->x3C = 2;
    gPlayerActor->flags = ((((gPlayerActor->flags | setFlagBits) & keepFlagMask & ~0x10) | setFlagBits2 | 0x08000000) & 0xFEFFFFFF) | 4;
    playerSavedPos = *(V3 *)(gPlayerMotion + 0x24);
    updatePlayerFloorFlag();
    copyPlayerMotionPosToActor();
}
