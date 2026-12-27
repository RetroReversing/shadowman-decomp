s32 boxOverlapsSweep(void *);
u16 sweepMeshTriangles(u16, u16);
extern void *activeSkin;
extern void *gSweepMesh;
extern u8 gSweepState;
/* Walks the sweep's bounds tree: a leaf node tests its mesh triangles, an inner node tests both children, nearer side first. */ void sweepBoundsNode(s32 arg0) {
    u8 *leafNode;
    u8 *innerNode;
    u8 *plane;
    u8 *sweep;
    f32 planeDist;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    sweep = &gSweepState;
    if (*(s32 *)(sweep + 0x78) == 0) {
        if (arg0 < 0) {
            leafNode = *(u8 **)((u8 *)activeSkin + 8) + (~arg0 * 0x28);
            if (boxOverlapsSweep(leafNode + 0xC) != 0) {
                sweepMeshTriangles(*(s16 *)leafNode, *(s16 *)(leafNode + 2));
            }
        } else {
            innerNode = *(u8 **)((u8 *)activeSkin + 4) + (arg0 * 0x22);
            if (boxOverlapsSweep(innerNode + 0xE) != 0) {
                plane = *(u8 **)((u8 *)gSweepMesh + 0x1C) + (*(s16 *)innerNode * 0x10);
                planeDist = (*(f32 *)(sweep + 0) * *(f32 *)plane) + (*(f32 *)(sweep + 4) * *(f32 *)(plane + 4)) + (*(f32 *)(sweep + 8) * *(f32 *)(plane + 8)) + *(f32 *)(plane + 0xC);
                *(f32 *)((u8 *)__builtin_frame_address(0) + 0x10) = planeDist;
                if (planeDist < 0.0f) {
                    sweepBoundsNode(*(s16 *)(innerNode + 4));
                    sweepBoundsNode(*(s16 *)(innerNode + 2));
                } else {
                    sweepBoundsNode(*(s16 *)(innerNode + 2));
                    sweepBoundsNode(*(s16 *)(innerNode + 4));
                }
            }
        }
    }
}
