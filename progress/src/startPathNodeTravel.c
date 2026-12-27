typedef struct { f32 x, y, z; } V_759FC;
typedef struct { u8 p0[0x16]; s16 a16; u8 p18[2]; s16 a1A; u8 p1C[4]; s16 a20; u8 p22[0x19]; u8 b3B; u8 b3C; u8 p3D[7]; s32 f44; s32 f48; u8 p4C[8]; u8 b54; u8 p55[0x14]; u8 b69; u8 p6A[6]; V_759FC v; } T_759FC;
typedef struct { s32 unk0; V_759FC v; u8 p10[0x24]; } E_759FC;
typedef struct { u8 p0[0x6C]; T_759FC *t; } O_759FC;
extern O_759FC *gPlayerMotion;
extern T_759FC *gPlayerActor;
extern E_759FC *pathNodeArray;
void turnPlayerToTarget(s32);
/* Starts the player moving along a path node when it is idle, sets the node's position and travel flags, and turns the player toward its target. */ void startPathNodeTravel(O_759FC *motion, s32 arg1, s16 nodeIndex) {
    u8 pad[0x50];
    O_759FC *savedMotion = gPlayerMotion;
    gPlayerMotion = motion;
    gPlayerActor = motion->t;
    switch (gPlayerActor->b3B) {
    case 0:
    case 13:
    case 14:
        break;
    default:
        if (!(gPlayerActor->f48 & 0x800) && gPlayerActor->a20 == -1) {
            if (nodeIndex != 0) {
                gPlayerActor->f48 |= 0x80000;
                gPlayerActor->b69 = 0x64;
                gPlayerActor->a16 = nodeIndex;
                gPlayerActor->a1A = nodeIndex;
                gPlayerActor->a20 = nodeIndex;
                gPlayerActor->v.x = pathNodeArray[nodeIndex].v.x;
                gPlayerActor->v.y = pathNodeArray[nodeIndex].v.y;
                gPlayerActor->v.z = pathNodeArray[nodeIndex].v.z;
                gPlayerActor->v.x = pathNodeArray[nodeIndex].v.x;
                gPlayerActor->v.y = pathNodeArray[nodeIndex].v.y;
                gPlayerActor->v.z = pathNodeArray[nodeIndex].v.z;
                gPlayerActor->f44 |= 0x40;
                gPlayerActor->f48 |= 0x200;
                gPlayerActor->b3C = 3;
                turnPlayerToTarget(5);
                gPlayerActor->b54 = 1;
            }
        }
        gPlayerMotion = savedMotion;
        break;
    }
}
