f32 distanceSquared3d();
s32 startPathNodeTravel();
extern s32 gPointGroupTable;
/* Starts travel toward the first nearby path node in this actor's point group whose target is within maxDist and has flag 0x40; returns 1 if one started. */
s32 startNearbyPathNodeTravel(void *actor, f32 maxDist) {
    void *actorPos;
    s32 started;
    void *link;
    void *target;

    link = *(s32 *)*(s32 *)(((*(s8 *)((char *)actor + 0x71)) * 4) + gPointGroupTable);
    started = 0;
    if (link != NULL) {
        actorPos = (char *)actor + 0x24;
loop_2:
        if (*(void **)((char *)link + 0) != NULL) {
            target = *(void **)((char *)link + 8);
            if ((*(s32 *)((char *)*(void **)((char *)target + 0x6C) + 0x48) & 0x40) && (distanceSquared3d((char *)target + 0x24, actorPos) < maxDist)) {
                startPathNodeTravel(target, actorPos, *(s16 *)((char *)actor + 0x7C));
                started = 1;
            }
            link = *(void **)((char *)link + 0);
            if (link == NULL) {
                goto done;
            }
            goto loop_2;
        }
    }
done:
    return started;
}
