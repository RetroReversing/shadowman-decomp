typedef struct { char pad[0x44]; u32 flags; char pad2[0x38]; f32 f80; } S8007;
extern S8007 *gPlayerActor;
extern u16 getPlayerWeaponLevel(void);
extern f32 playerTurnDelta(void);
extern void turnPlayerToTarget(s32);

/* Turns the player toward the level target when the player has been idle long enough, the turn delta is outside its dead band, and the player's flag value is low. Returns 1 if the turn started. */ s32 maybeTurnPlayerToTarget(void) {
    f32 turnDelta;
    if (getPlayerWeaponLevel() < 5) return 0;
    turnDelta = playerTurnDelta();
    if (turnDelta < *(f32 *)0x213EB0 || *(f32 *)0x213EB4 < turnDelta) {
        if (gPlayerActor->f80 < *(f32 *)0x213EB8) {
            gPlayerActor->flags |= 0x40;
            turnPlayerToTarget(5);
            return 1;
        }
    }
    return 0;
}
