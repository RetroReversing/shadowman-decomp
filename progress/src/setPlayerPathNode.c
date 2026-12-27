s32 getPathSearchDepth(void);
extern s32 pathNodeArray;
extern void *gPlayerMotion;
extern void *gPlayerActor;

typedef struct { s32 unk_00; f32 x, y, z; u8 pad_10[0x24]; } PathWaypoint;
typedef struct { u8 pad_00[0x24]; f32 x, y, z; } MotionBlock;
typedef struct { u8 pad_00[0x16]; s16 currentPathNode; } ActorPathState;

/* Puts the player's motion position on path node nodeIndex (100 units up) and records it as the current path node. */
void setPlayerPathNode(s16 nodeIndex) {
    u32 index;
    void **motionRef;
    s32 nodes;
    PathWaypoint *waypoint;

    index = (u16)nodeIndex;
    motionRef = &gPlayerMotion;
    (void)gPlayerActor;
    getPathSearchDepth();
    nodes = pathNodeArray;
    waypoint = (PathWaypoint *)((index * 0x34) + nodes);
    ((MotionBlock *)*motionRef)->x = waypoint->x;
    ((MotionBlock *)*motionRef)->y = waypoint->y + *(f32 *)0x213f48;
    ((MotionBlock *)*motionRef)->z = waypoint->z;
    ((ActorPathState *)gPlayerActor)->currentPathNode = nodeIndex;
}
