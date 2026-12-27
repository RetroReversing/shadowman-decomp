typedef struct { f32 x, y, z; } Vec3;
typedef struct { s32 unk0; Vec3 pos; u8 pad10[0x24]; } Node;
typedef struct { u8 pad0[0x24]; Vec3 pos; } Actor;
typedef struct {
    s32 unk0; Vec3 fwd; Vec3 side; s32 pad1C; f32 speed; s32 pad24;
    s16 cur; s16 next; s16 goal; s16 pad2E; Vec3 dest;
} Walker;
void advancePlayerTurnAngle(f32);
s32 updateWalkerPath(void *, s32);
s16 findNearestPathNode(Vec3 *, f32);
extern Node *pathNodeArray;
extern Actor *gPlayerMotion;
extern Vec3 stepperSoundOrigin;
extern s16 lastNearestNode;

/* Walks toward the destination along the path nodes and turns toward it; returns 1 once the goal node is reached. */ s32 updateWalkerSteering(Walker *walker) {
    Vec3 toDest;
    Vec3 dirToDest;
    Vec3 up;
    Node *nextNode;
    f32 dx, dy, dz;
    f32 bias, min, max, dot, turn;

    if (walker->goal == -2) {
        walker->goal = lastNearestNode = findNearestPathNode(&stepperSoundOrigin, 2000.0f);
    }
    bias = 1.0f;
    if (walker->goal < 0) {
        return 0;
    }
    updateWalkerPath(walker, walker->goal);
    if (walker->cur == walker->goal) {
        return 1;
    }
    nextNode = (Node *)(walker->next * sizeof(Node) + (s32)pathNodeArray);
    dx = nextNode->pos.x - gPlayerMotion->pos.x;
    dy = nextNode->pos.y - gPlayerMotion->pos.y;
    dz = nextNode->pos.z - gPlayerMotion->pos.z;
    if (dx * dx + dy * dy + dz * dz < 13225.0f) {
        if (walker->next == walker->goal) {
            return 1;
        }
        walker->cur = walker->next;
        updateWalkerPath(walker, walker->goal);
    }
    toDest.x = walker->dest.x - gPlayerMotion->pos.x;
    toDest.y = 0.0f;
    toDest.z = walker->dest.z - gPlayerMotion->pos.z;
    dot = toDest.x * toDest.x + toDest.z * toDest.z;
    if (dot != 0.0f) {
        dot = 1.0 / sqrt(dot);
        dirToDest.x = toDest.x * dot;
        dirToDest.y = 0.0f;
        dirToDest.z = toDest.z * dot;
        dot = walker->fwd.x * dirToDest.x + walker->fwd.z * dirToDest.z;
        min = 1.0f;
        turn = 16.0f - (dot + min) * 8.0f;
        turn *= 2.0f;
        if (turn > 16.0f) {
            turn = 16.0f;
        }
        if (!(turn < min) && turn < 8.0f) {
            turn = 8.0f;
        }
        max = min * 0.5f; walker->speed = (dot + bias) * max;
        if (walker->speed > 0.8f) {
            walker->speed = 0.8f;
        }
        walker->speed = 0.8f;
        dot = walker->side.x * dirToDest.x + walker->side.z * dirToDest.z;
        up.x = up.y = up.z = 0.0f;
        if (dot > 0.02f) {
            advancePlayerTurnAngle(turn);
        } else if (dot < -0.02f) {
            advancePlayerTurnAngle(-turn);
        }
    }
    return 0;
}
