void mtxMulPoint(f32, f32, f32, void *, void *);
extern s32 gPlayerMotion;
extern f32 D_80101F7C;

/* Transforms two probe points (at obj+4 and obj+0x10), offset by a fixed distance on x and z, through the player's motion matrix. */ void updatePlayerMotionProbePoints(s32 obj) {
    f32 offset;

    offset = *(f32 *)0x101F7C;
    mtxMulPoint(0.0f, 0.0f, offset, (void *)(obj + 4), (void *)(gPlayerMotion + 0x34));
    mtxMulPoint(offset, 0.0f, 0.0f, (void *)(obj + 0x10), (void *)(gPlayerMotion + 0x34));
}
