extern int gameFlagIsSet(int);
extern unsigned char spawnObjectWithPointEffect(void *);

/* Until the state is set, sets it to 1 if game flag 0xA2 is clear, or to 2 once the effect object spawns. */ void updateEffectSpawnState(void *trigger) {
    char *owner = *(char **)((char *)trigger + 8);
    int *state = *(int **)(owner + 0x6C);
    if (*state == 0) {
        if (gameFlagIsSet(0xA2) == 0) {
            *state = 1;
        } else if (spawnObjectWithPointEffect(owner) != 0) {
            *state = 2;
        }
    }
}
