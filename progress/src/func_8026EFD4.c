typedef struct { char pad[0x44]; u32 flags; char pad2[0x38]; f32 f80; } S8007;
extern S8007 *gPlayerActor;
extern u16 func_80276148(void);
extern f32 playerTurnDelta(void);
extern void func_802776D8(s32);

s32 func_8026EFD4(void) {
    f32 f;
    if (func_80276148() < 5) return 0;
    f = playerTurnDelta();
    if (f < *(f32 *)0x213EB0 || *(f32 *)0x213EB4 < f) {
        if (gPlayerActor->f80 < *(f32 *)0x213EB8) {
            gPlayerActor->flags |= 0x40;
            func_802776D8(5);
            return 1;
        }
    }
    return 0;
}
