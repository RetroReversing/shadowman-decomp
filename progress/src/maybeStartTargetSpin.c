extern void startTargetSpin(void *spinRate, void *pivot);
extern s32 sweepDrawGroup;

/* Starts the target spin for an entity's target, unless a sweep draw group is active. */
void maybeStartTargetSpin(char *entity) {
    char *target = *(char **)(entity + 8);
    s32 spinRate;

    spinRate = *(s32 *)(target + 0x6c);
    if (sweepDrawGroup == 0) {
        startTargetSpin((void *)(spinRate + 4), target + 0x24);
    }
}
