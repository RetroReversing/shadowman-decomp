typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x38]; f32 f38; u8 pad2[0x6C-0x3C]; } Ent;
extern Ent gWeaponTable[];
extern u8 *gPlayerMotion;
extern u8 *gPlayerActor;
extern struct { u8 p[0x78]; s32 f78; f32 f7C; f32 f80; f32 f84; u8 p2[4]; u8 *f8C; u8 *f90; } gSweepState;
s32 sweepSegmentFiltered(Vec3 *, Vec3 *, f32);

/* Probes downward from the player's motion position with a sweep segment and, when it hits, copies the hit data into the player actor. */
void updatePlayerGroundProbe(void) {
    Vec3 top;
    Vec3 bottom;
    Vec3 *motion = (Vec3 *)gPlayerMotion;
    top = *motion;
    top.y += gWeaponTable[gPlayerActor[0x40]].f38;
    bottom.x = top.x;
    bottom.y = *(f32 *)(gPlayerMotion + 0x28) - *(f32 *)0x214290;
    bottom.z = top.z;
    sweepSegmentFiltered(&top, &bottom, 5.0f);
    if (gSweepState.f78 != 0) {
        *(s32 *)(gPlayerActor + 0xDC) = *(s32 *)(gSweepState.f8C + 0x1C) + *(u16 *)(gSweepState.f90 + 8) * 0x10;
        *(f32 *)(gPlayerActor + 0xD8) = gSweepState.f84;
        *(s16 *)(gPlayerActor + 0xE0) = gSweepState.f90[2];
    }
}
