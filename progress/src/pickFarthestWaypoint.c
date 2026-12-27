typedef struct { char pad[0x24]; f32 x; char pad2[4]; f32 z; } P;
typedef struct { char pad[4]; f32 x; f32 y; f32 z; char pad2[0x34-0x10]; } V;
typedef struct { char p0[0xC]; u16 *list; char p1[0x92-0x10]; u16 cur; char p2[0xA8-0x94]; s16 a8; char p3[0xB0-0xAA]; f32 bx, by, bz; char p4[4]; s32 c0; } S;
extern P levelTarget;
extern V *pathNodeArray;
extern S *gPlayerActor;
extern u16 D_8007B0FC;
extern f32 fabsf(f32);

/* Picks the candidate waypoint farthest from the level target (Manhattan distance) and, if it changed, resets the actor's current waypoint state. */ void pickFarthestWaypoint(void) {
    s16 k;
    u16 *nodeList;
    u16 bestNode;
    f32 bestDist = *(f32 *)0x214464;
    f32 dist;
    V *node;
    V *nodes;

    nodeList = gPlayerActor->list;
    bestNode = *nodeList++;
    k = 0;
    nodes = pathNodeArray;
    do {
        D_8007B0FC = *nodeList;
        node = (V *)((s32)(s16)D_8007B0FC * sizeof(V) + (s32)nodes);
        dist = fabsf(levelTarget.x - node->x) + fabsf(levelTarget.z - node->z);
        nodeList++;
        if (bestDist < dist) {
            gPlayerActor->bx = node->x;
            bestDist = dist;
            gPlayerActor->by = node->y;
            bestNode = D_8007B0FC;
            gPlayerActor->bz = node->z;
        }
        k++;
    } while (k < 2);
    if ((s16)bestNode != gPlayerActor->cur) {
        gPlayerActor->c0 = 0;
        gPlayerActor->a8 = 0;
        gPlayerActor->cur = bestNode;
    }
}
