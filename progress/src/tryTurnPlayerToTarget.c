extern void *gPlayerActor;
extern char gWeaponTable[];
f32 pickPlayerRangeOrDefault();
f32 playerTurnDelta();
s32 turnPlayerToTarget();

/* Starts a turn toward the target when the player is idle in state 4 and the turn delta is in range; sets the turn flag and returns 1 on success. */ s32 tryTurnPlayerToTarget(f32 unused0, f32 range, s32 playerState) {
    f32 zero;
    f32 turnDelta;
    u8 *weapon;
    u8 *weaponBase;

    if (*(s16 *)((char *)gPlayerActor + 0x20) == -1) {
        if (*(u8 *)((char *)gPlayerActor + 0x3C) == 4) {
            zero = *(f32 *)0x214144;
            if ((pickPlayerRangeOrDefault(gPlayerActor) == zero) && (((f32 (*)(f32))pickPlayerRangeOrDefault)(range) != zero)) {
                turnDelta = playerTurnDelta();
                if ((*(f32 *)0x214148 < turnDelta) && (turnDelta < *(f32 *)0x21414C)) {
                    *(s32 *)((char *)gPlayerActor + 0x44) |= 0x40;
                    turnPlayerToTarget(playerState & 0xFF);
                    weaponBase = (u8 *)gWeaponTable;
                    weapon = weaponBase + *(u8 *)((char *)gPlayerActor + 0x40) * 0x6C;
                    *(u8 *)((char *)gPlayerActor + 0x54) = weapon[0x44];
                    return 1;
                }
            }
        }
        return 0;
    }
    return 0;
}
