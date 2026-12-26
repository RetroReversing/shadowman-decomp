extern void func_80265348();
extern f32 gFragVelocityScale;
extern struct { f32 pad[6]; f32 x; } effectAnchor;

void func_802CCBD8(void) {
    if (effectAnchor.x < *(f32 *)0x218758) {
        do {
            effectAnchor.x += *(f32 *)0x21875C;
        } while (effectAnchor.x < *(f32 *)0x218758);
    }
    effectAnchor.x = effectAnchor.x - effectAnchor.x * (gFragVelocityScale * *(f32 *)0x218760);
    func_80265348();
}
