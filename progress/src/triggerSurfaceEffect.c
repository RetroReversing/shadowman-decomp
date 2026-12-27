void spawnSurfaceEffect(float, void *, int, int);

/* When the owner's state is 1, sets it to 2 and spawns a surface effect at the owner's position. */ void triggerSurfaceEffect(void *event) {
    char *owner = *(char **)((char *)event + 8);
    s32 *state = *(s32 **)(owner + 0x6C);
    if (*state == 1) {
        float size = *(float *)0x203080;
        *state = 2;
        spawnSurfaceEffect(size, owner + 0x24, 0, -1);
    }
}
