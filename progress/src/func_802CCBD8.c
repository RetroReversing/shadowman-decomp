extern void func_80265348();
extern f32 gFragVelocityScale;
extern struct { f32 pad[6]; f32 x; } levelTarget;

void func_802CCBD8(void) {
    if (levelTarget.x < *(f32 *)0x218758) {
        do {
            levelTarget.x += *(f32 *)0x21875C;
        } while (levelTarget.x < *(f32 *)0x218758);
    }
    levelTarget.x = levelTarget.x - levelTarget.x * (gFragVelocityScale * *(f32 *)0x218760);
    func_80265348();
}
