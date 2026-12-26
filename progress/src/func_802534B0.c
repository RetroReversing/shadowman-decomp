extern float effectParticleIds;
extern int D_8005E9F4;
extern struct { float f; int i; } D_80073348;
void func_802534B0(void) {
    if (D_80073348.i == 1) {
        D_8005E9F4 = D_80073348.i;
        effectParticleIds = D_80073348.f;
    }
}
