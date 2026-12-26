extern void func_80265348();
extern f32 gFragVelocityScale;
extern struct { f32 pad[6]; f32 x; } effectTarget;

void func_802CCBD8(void) {
    if (effectTarget.x < *(f32 *)0x218758) {
        do {
            effectTarget.x += *(f32 *)0x21875C;
        } while (effectTarget.x < *(f32 *)0x218758);
    }
    effectTarget.x = effectTarget.x - effectTarget.x * (gFragVelocityScale * *(f32 *)0x218760);
    func_80265348();
}
