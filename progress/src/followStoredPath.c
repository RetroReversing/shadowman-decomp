typedef struct { s32 pad0[3]; s16 *start; s16 *cur; s16 pad14[2]; s16 x18; s16 pad1a[4]; s16 x22; s32 pad24[8]; u32 flags; } P;
extern P *gPlayerActor;
extern u16 lastNearestNode;
void resetPlayerAttackState(void);
void setPlayerState(int);
/* Steps the player to the next node of its stored path (pathStart..pathCur, ended by -1). If the path is exhausted it restarts from the first node when that node is the current target, otherwise it re-routes to the nearest node. Reaching the final node clears flag 0x8000 and sets state 0x10. */ void followStoredPath(void) {
    P *playerActor = gPlayerActor;
    s16 *pathCur;
    s16 *pathStart;
    s32 nodeId;
    if (playerActor->cur != 0 && (pathStart = playerActor->start) != 0) {
        pathCur = playerActor->cur;
        if (*pathCur == -1) {
            pathCur = pathStart;
            playerActor->cur = pathCur;
            pathStart = playerActor->start;
            nodeId = *pathCur;
            if (playerActor->x18 != nodeId) {
                resetPlayerAttackState();
                gPlayerActor->x22 = lastNearestNode;
                gPlayerActor->x18 = lastNearestNode;
                setPlayerState(4);
                return;
            }
            playerActor->cur = pathStart + 1;
            pathCur = pathStart + 1;
        }
        playerActor = gPlayerActor;
        nodeId = *pathCur;
        if (playerActor->x18 == nodeId) {
            playerActor->flags &= 0xFFFF7FFF;
            setPlayerState(0x10);
        }
        gPlayerActor->x22 = nodeId;
        gPlayerActor->x18 = nodeId;
        gPlayerActor->cur = gPlayerActor->cur + 1;
    }
}
