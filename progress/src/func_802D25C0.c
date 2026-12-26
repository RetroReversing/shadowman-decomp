typedef struct {
    char pad0[0x2F0];
    f32 p0[3];
    f32 q0[3];
    char pad1[0x18];
    f32 v0[3];
    f32 w0[3];
    f32 t0;
    f32 t1;
} S25C0;
extern f32 gFragVelocityScale;
extern S25C0 cameraState;

void func_802D25C0(void) {
    S25C0 *s = &cameraState;
    if (s->t0 > 0.0f) {
        s->q0[0] += s->w0[0] * gFragVelocityScale;
        s->q0[1] += s->w0[1] * gFragVelocityScale;
        s->q0[2] += s->w0[2] * gFragVelocityScale;
    }
    s->t0 -= gFragVelocityScale;
    if (s->t1 > 0.0f) {
        s->p0[0] += s->v0[0] * gFragVelocityScale;
        s->p0[1] += s->v0[1] * gFragVelocityScale;
        s->p0[2] += s->v0[2] * gFragVelocityScale;
    }
    s->t1 -= gFragVelocityScale;
}
