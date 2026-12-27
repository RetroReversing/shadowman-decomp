extern float D_8005EA70[];
extern u8 *gSweepBvhNodes;
extern u8 *gSweepMesh;

/* Tests a BVH node's plane against the sweep vector: returns -1 when the plane value is negative, else 1. */
s32 classifySweepNodeSide(s32 nodeIndex) {
    s32 side;
    float *plane;

    plane = (float *)(*(u8 **)(gSweepMesh + 0x1C) + (*(s16 *)(gSweepBvhNodes + nodeIndex * 0x22) * 0x10));
    side = -1;
    if (!(((plane[0] * D_8005EA70[0]) + (plane[1] * D_8005EA70[1]) + (plane[2] * D_8005EA70[2]) + plane[3]) < 0.0f)) {
        side = 1;
    }
    return side;
}
