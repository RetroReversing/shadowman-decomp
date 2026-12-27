f32 sqDistanceWithin(f32, f32, s32, s32, f32, f32, f32);
s32 getPathSearchDepth(void);
extern s32 pathNodeArray;
extern void *gPlayerMotion;

/* Returns nonzero when the player's position is within the radius of path node nodeIndex. Nodes are 0x34 bytes; the node position is at +4/+8/+0xC and its radius at +0x10. */
s32 isPathNodeInRange(s32 nodeIndex) {
    s32 nodes;
    s8 *node, *player;
    void **base;
    u32 idx = (u8)nodeIndex;
    u32 offset;
    getPathSearchDepth();
    nodes = pathNodeArray;
    offset = idx * 0x34;
    node = (s8 *)(offset + nodes);
    player = *(base = &gPlayerMotion);
    {
    f32 y = *(f32 *)(player + 0x28);
    f32 w = *(f32 *)(node + 0x10);
    return sqDistanceWithin(*(f32 *)(node + 4), *(f32 *)(node + 8), *(s32 *)(node + 0xC), *(s32 *)(player + 0x24), y, *(f32 *)(player + 0x2C), w) != 0.0f;
    }
}
