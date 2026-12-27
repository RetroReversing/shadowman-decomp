extern s32 pathNodeArray;
extern u8 *gPlayerMotion;
s16 findVisiblePathNode(void *a, s32 b, s16 c);

/* Finds the visible path node near the player's motion point and moves the player onto it, raised by a fixed height offset in Y. */ void snapPlayerToVisiblePathNode(s32 arg0, s32 arg1, s16 arg2) {
    s16 node;
    u8 *motion;
    u8 *nodeData;
    f32 heightOffset;

    node = findVisiblePathNode(gPlayerMotion + 0x24, arg1, arg2);
    if (node != -1) {
        heightOffset = *(f32 *)0x10203C;
        nodeData = (u8 *)pathNodeArray + node * 0x34;
        motion = gPlayerMotion;
        *(f32 *)(motion + 0x24) = *(f32 *)(nodeData + 4);
        *(f32 *)(motion + 0x28) = *(f32 *)(nodeData + 8) + heightOffset;
        *(f32 *)(motion + 0x2C) = *(f32 *)(nodeData + 0xC);
    }
}
