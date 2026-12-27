typedef struct {
    f32 x, y, z;
} Vec_80232908;

typedef struct {
    f32 x, y, z, d;
} Plane_80232908;

typedef struct {
    s16 plane;
    s16 front;
    s16 back;
    s16 pad_06[14];
} Node_80232908;

typedef struct {
    u8 pad_00[0x1C];
    Plane_80232908 *planes;
} Model_80232908;

typedef struct {
    s32 unk_00;
    Node_80232908 *nodes;
    u8 pad_08[0xC];
    Model_80232908 *model;
} Tree_80232908;

extern Tree_80232908 *activeSkin;
extern Vec_80232908 gSweepOffset;

/* Walks the active skin's BSP tree for a point (relative to gSweepOffset) and returns the leaf index as a bitwise NOT of a negative node value. */ s32 findBspLeaf(Vec_80232908 *pos) {
    Vec_80232908 offset;
    s32 nodeIndex;
    Node_80232908 *nodes;
    Node_80232908 *node;
    Plane_80232908 *planes;
    Plane_80232908 *plane;

    offset.x = pos->x - gSweepOffset.x;
    offset.y = pos->y - gSweepOffset.y;
    offset.z = pos->z - gSweepOffset.z;
    nodeIndex = 0;
    if (activeSkin == NULL) {
        return nodeIndex;
    }
    nodes = activeSkin->nodes;
    planes = activeSkin->model->planes;
    do {
        node = &nodes[nodeIndex];
        plane = &planes[node->plane];
        if (plane->x * offset.x + plane->y * offset.y + plane->z * offset.z + plane->d > 0.0f) {
            nodeIndex = node->front;
        } else {
            nodeIndex = node->back;
        }
    } while (nodeIndex >= 0);
    return ~nodeIndex;
}
