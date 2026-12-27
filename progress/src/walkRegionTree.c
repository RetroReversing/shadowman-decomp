extern float D_8005E9B0;
s32 collectVisibleRegionFaces();
s32 addVisibleLeaf();
s32 cullBoxAgainstStepPlanes();
void walkRegionNode();
extern s32 leafVisibilityBits;
extern s32 D_8005E9BC;
extern void *activeSkin;

/* Walks the region BSP from a node reference: a negative ref is a leaf (drawn if visible), a positive one splits by plane and visits the near child first. */
void walkRegionTree(s32 nodeRef, s32 clipState) {
    s32 node;
    s32 skinEntry;
    s32 visBit;
    s32 clipResult;
    s16 *rec;
    f32 *plane;
    s32 side;
    s32 *visBase;

    visBase = &leafVisibilityBits;
    node = nodeRef;

    if (node < 0) {
        nodeRef = ~node;
        if ((*visBase) == 0) {
            visBit = 1;
        } else {
            visBit = *(u8 *)((*visBase) + (nodeRef >> 3)) & (1 << (nodeRef & 7));
        }
        if (visBit != 0) {
            skinEntry = *(s32 *)((s8 *)activeSkin + 8) + (nodeRef * 0x28);
            clipResult = cullBoxAgainstStepPlanes(skinEntry + 0xC, clipState);
            if (clipResult != -1) {
                addVisibleLeaf(skinEntry + 0xC);
                if (clipResult) {
                    collectVisibleRegionFaces(skinEntry, 1);
                } else {
                    collectVisibleRegionFaces(skinEntry, 0);
                }
            }
        }
    } else {
        rec = (s16 *)((s8 *)*(s32 *)((s8 *)activeSkin + 4) + (node * 0x22));
        clipResult = cullBoxAgainstStepPlanes((s8 *)rec + 0xE, clipState);
        if (clipResult != -1) {
            if (clipResult) {
                plane = &D_8005E9B0;
                side = (((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[0] * plane[0] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[1] * plane[1] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[2] * plane[2] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[3]) < 0.0f ? 0 : 1;
                if (side) {
                    walkRegionTree(rec[2], clipResult);
                    walkRegionTree(rec[1], clipResult);
                } else {
                    walkRegionTree(rec[1], clipResult);
                    walkRegionTree(rec[2], clipResult);
                }
            } else {
                plane = &D_8005E9B0;
                side = (((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[0] * plane[0] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[1] * plane[1] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[2] * plane[2] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + rec[0] * 0x10)))[3]) < 0.0f ? 0 : 1;
                if (side) {
                    walkRegionNode(rec[2]);
                    walkRegionNode(rec[1]);
                } else {
                    walkRegionNode(rec[1]);
                    walkRegionNode(rec[2]);
                }
            }
        }
    }
}
