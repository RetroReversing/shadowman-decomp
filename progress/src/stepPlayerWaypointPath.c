typedef struct { char pad[0x3B]; u8 moveState; char pad2[0x14]; s8 pathIndex; } PlayerActor;
extern PlayerActor *gPlayerActor;
extern void requestPlayerTargetChangeDefault(s16, s16);
extern u8 requestPlayerState(u8);

/* Walks the player along a path of (x, z) points. Heads for the current point each frame and
 * advances to the next one when the requested move state reports arrival. Returns 1 once the
 * last point is reached (and resets the index), 0 otherwise. */
s32 stepPlayerWaypointPath(s32 arg0, s16 *points, u8 count) {
    if (gPlayerActor->pathIndex == 0) {
        requestPlayerTargetChangeDefault(points[0], points[1]);
    }
    if (requestPlayerState(gPlayerActor->moveState) == 1) {
        if (++gPlayerActor->pathIndex == count) {
            gPlayerActor->pathIndex = 0;
            return 1;
        }
        requestPlayerTargetChangeDefault(points[gPlayerActor->pathIndex * 2], points[gPlayerActor->pathIndex * 2 + 1]);
    }
    return 0;
}
