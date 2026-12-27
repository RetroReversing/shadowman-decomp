f32 distanceSquared3d();
s32 startPathNodeTravel();
extern s32 gPointGroupTable;

/* Starts path travel for every object in the source's point group that lies within the squared radius, using the source's node index; returns whether any object was pushed. */ s32 pushNearbyObjects(void *source, f32 radiusSq) {
    void *sourcePos;
    s32 found;
    void *entry;
    void *target;

    entry = *(s32 *)*(s32 *)(((*(s8 *)((char *)(source) + 0x71)) * 4) + gPointGroupTable);
    found = 0;
    if (entry != NULL) {
        sourcePos = (void *)((char *)source + 0x24);
loop_2:
        if ((*(void **)((char *)entry + 0)) != NULL) {
            target = (*(void **)((char *)entry + 8));
            if (distanceSquared3d(target + 0x24, sourcePos) < radiusSq) {
                startPathNodeTravel(target, sourcePos, (*(s16 *)((char *)source + 0x7C)));
                found = 1;
            }
            entry = (*(void **)((char *)entry + 0));
            if (entry != NULL) {
                goto loop_2;
            }
        }
    }
    return found;
}
