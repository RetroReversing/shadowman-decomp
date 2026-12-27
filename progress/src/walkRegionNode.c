extern float D_8005E9B0;
s32 collectVisibleRegionFaces();
s32 addVisibleLeaf();
extern s32 leafVisibilityBits;
extern s32 D_8005E9BC;
extern void *activeSkin;

/* Walks one node of the region BSP tree: a negative ref is a leaf, drawn only if its visibility bit is set; a node visits its children front-to-back around its splitting plane. */
void walkRegionNode(s32 nodeRef) {
  s32 ref;

    s32 leaf;
    s32 visible;
    s16 *node;
    f32 *planeNormal;
    s32 frontSide;
    s32 *__base_D_8002D2B0;

    __base_D_8002D2B0 = &leafVisibilityBits;
  ref = nodeRef;

    if (ref < 0) {
        nodeRef = ~ref;
        if ((*__base_D_8002D2B0) == 0) {
            visible = 1;
        } else {
            visible = *(u8 *)((*__base_D_8002D2B0) + (nodeRef >> 3)) & (1 << (nodeRef & 7));
        }
        if (visible != 0) {
            leaf = *(s32 *)((s8 *)activeSkin + 8) + (nodeRef * 0x28);
            addVisibleLeaf(leaf + 0xC, nodeRef);
            collectVisibleRegionFaces(leaf, 0);
        }
    } else {
        node = (s16 *)((s8 *)*(s32 *)((s8 *)activeSkin + 4) + (ref * 0x22));
        planeNormal = &D_8005E9B0;
        frontSide = (((f32 *)((f32 *)((s8 *)D_8005E9BC + node[0] * 0x10)))[0] * planeNormal[0] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + node[0] * 0x10)))[1] * planeNormal[1] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + node[0] * 0x10)))[2] * planeNormal[2] + ((f32 *)((f32 *)((s8 *)D_8005E9BC + node[0] * 0x10)))[3]) < 0.0f ? 0 : 1;
        if (frontSide) {
            walkRegionNode(node[2]);
            walkRegionNode(node[1]);
        } else {
            walkRegionNode(node[1]);
            walkRegionNode(node[2]);
        }
    }
}
