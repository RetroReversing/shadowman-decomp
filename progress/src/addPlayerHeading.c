struct S { char pad[0x1C]; f32 f; };
extern struct S *gPlayerMotion;

/* Adds delta to the player's heading (rot.y of gPlayerMotion), wrapping the result into the 0..360 range. */ void addPlayerHeading(f32 delta) {
    struct S *motion = gPlayerMotion;
    f32 heading;
    heading = motion->f;
    heading += delta;
    if (heading < 0.0f) {
        heading += *(f32 *)0x213F88;
    }
    if (*(f32 *)0x213F8C < heading) {
        heading -= *(f32 *)0x213F8C;
    }
    motion->f = heading;
}
