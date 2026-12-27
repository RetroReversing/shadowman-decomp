typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
#define NULL ((void *)0)

typedef struct {
    u8 pad00[0xC]; s16 *pathList; u8 pad10[0x34];
    s32 flags; s32 flags2; u8 pad4C[0x24];
    f32 pos[3]; u8 pad7C[0x14];
    u16 pathNode; u8 pad92[2]; u16 pathNodeCount; u8 pad96[6]; s16 moveMode; u8 pad9E[0x22];
    f32 unkC0; f32 unkC4; u8 padC8[8]; f32 unkD0; f32 unkD4;
} PlayerActor;
typedef struct { u8 pad0[4]; f32 x, y, z; u8 pad10[0x24]; } PathNode;
typedef struct { u8 pad0[0x1C]; f32 unk1C; u8 pad20[8]; f32 unk28; } PlayerMotion;
void pushPlayerContext(void *);
void popPlayerContext(void);
void turnPlayerToTarget(s32);
extern PathNode *pathNodeArray;
extern PlayerMotion *gPlayerMotion;
extern PlayerActor *gPlayerActor;

/* Puts the player into path-follow mode: resets its motion flags, starts at the first node of the path list and counts the nodes. */
void startPlayerPathFollow(void *arg0)
{
    s16 *pathList;

    pushPlayerContext(arg0);
    pathList = gPlayerActor->pathList;
    gPlayerActor->unkD0 = *(f32 *)0x215518;
    gPlayerActor->flags &= ~2;
    gPlayerActor->flags2 |= 0x1000;
    gPlayerActor->flags |= 0x10080;
    gPlayerActor->flags &= ~0x08000000;
    gPlayerActor->flags2 |= 0x2000;
    gPlayerActor->unkD4 = gPlayerMotion->unk28;
    gPlayerActor->unkC4 = 0.0f;
    gPlayerActor->moveMode = 4;
    gPlayerActor->pathNodeCount = 0;
    gPlayerActor->flags |= 4;
    gPlayerActor->unkC0 = gPlayerMotion->unk1C;
    if (pathList != NULL) {
        gPlayerActor->pathNode = *pathList;
        gPlayerActor->pos[0] = pathNodeArray[gPlayerActor->pathNode].x;
        gPlayerActor->pos[1] = pathNodeArray[gPlayerActor->pathNode].y;
        gPlayerActor->pos[2] = pathNodeArray[gPlayerActor->pathNode].z;
        gPlayerActor->flags &= ~0x40;
        turnPlayerToTarget(1);
        gPlayerActor->unkC4 = *(f32 *)0x21551C;
        pathList++;
        while (*pathList != -1) {
            gPlayerActor->pathNodeCount++;
            pathList++;
        }
    }
    popPlayerContext();
}
