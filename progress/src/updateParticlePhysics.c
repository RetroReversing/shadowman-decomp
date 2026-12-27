extern f32 pendingLevel[];

/* Advances a particle by one frame: moves it along its velocity, applies gravity, counts its life down (clamped at zero) and runs its update callback if one is set. */
void updateParticlePhysics(f32 *particle) {
    void (*onUpdate)(f32 *);
    f32 life;
    f32 *timing;

    timing = (f32 *)&pendingLevel;
    particle[0] = particle[0] + particle[6] * timing[5];
    particle[1] = particle[1] + particle[7] * ((f32 *)&pendingLevel)[5];
    particle[2] = particle[2] + particle[8] * ((f32 *)&pendingLevel)[5];
    particle[7] = particle[7] - ((f32 *)&pendingLevel)[5] * *(f32 *)0x215C60;
    life = particle[21] - ((f32 *)&pendingLevel)[5];
    particle[21] = life;
    if (life <= 0.0f) {
        particle[21] = 0.0f;
    }
    onUpdate = (void (*)(f32 *)) *(u32 *)((char *)particle + 0x44);
    if (onUpdate != NULL) {
        onUpdate(particle);
    }
}
