typedef struct { char pad[0x18]; f32 f; } S;
extern S effectTarget;
extern f32 gFragVelocityScale;
void func_802CC720(f32);
void func_802CC460(s32);

void func_802CCD30(void) {
    f32 v = effectTarget.f;
    effectTarget.f = v + (*(f32 *)0x218768 - v) * gFragVelocityScale * *(f32 *)0x21876C;
    func_802CC720(*(f32 *)0x218770);
    func_802CC460(5);
}
