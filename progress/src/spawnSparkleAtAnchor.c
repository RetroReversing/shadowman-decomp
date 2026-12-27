s32 randomInt();
void spawnSparkle(f32 *, f32 *, f32, f32, s32);

/* Spawns a sparkle at the anchor's offset point, moving along the source's velocity with a random variant. */ void spawnSparkleAtAnchor(void *source, void *anchor, s32 arg2, s32 arg3) {
    f32 pos[3];
    f32 vel[3];
    f32 velScale;
    s32 variant;

    pos[0] = *(f32 *)((s8 *)source + 0) + *(f32 *)((s8 *)anchor + 0x54);
    pos[1] = *(f32 *)((s8 *)source + 4) + *(f32 *)((s8 *)anchor + 0x58);
    pos[2] = *(f32 *)((s8 *)source + 8) + *(f32 *)((s8 *)anchor + 0x5C);
    velScale = *(f32 *)0x216830;
    vel[0] = (*(f32 *)((s8 *)source + 0) - *(f32 *)((s8 *)source + 0xC)) * velScale;
    do { vel[1] = (*(f32 *)((s8 *)source + 4) - *(f32 *)((s8 *)source + 0x10)) * velScale;
    vel[2] = (*(f32 *)((s8 *)source + 8) - *(f32 *)((s8 *)source + 0x14)) * velScale; } while (0);
    variant = randomInt();
    variant = variant - (variant / 2) * 2;
    spawnSparkle(pos, vel, 0.95f, 25.0f, variant + 1);
}
