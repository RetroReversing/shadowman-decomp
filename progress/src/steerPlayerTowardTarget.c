/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

f32 angleDistance(f32, f32);
f32 playerTurnDelta(s32 *, void *);
s32 turnPlayerToTarget(u8);
extern u8 gWeaponTable[];
extern void *gPlayerMotion;
extern void *gPlayerActor;

/* Turns the player toward the current target. If the weapon's range is shorter than the
 * remaining turn angle, copies the player's angle into the motion state. */
void steerPlayerTowardTarget(void) {
    u8 *weaponTable;
    void **playerActorPtr;
    f32 playerAngle;
    f32 weaponRange;

    playerActorPtr = &gPlayerActor;
    turnPlayerToTarget(*(u8 *)((char *)(*playerActorPtr) + 0x3B));
    weaponTable = gWeaponTable;
    playerAngle = (f32)(*(u16 *)((char *)(*playerActorPtr) + 0x2C));
    weaponRange = (f32)(*(s8 *)((char *)((*(u8 *)((char *)(*playerActorPtr) + 0x40) * 0x6C) + weaponTable) + 0xD));
    if (weaponRange < angleDistance(playerTurnDelta(weaponTable, *playerActorPtr), playerAngle)) {
        *(f32 *)((char *)gPlayerMotion + 0x1C) = (f32)(*(u16 *)((char *)(*playerActorPtr) + 0x2C));
    }
}
