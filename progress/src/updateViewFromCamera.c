typedef union { s32 word; struct { s16 min, max; } window; } ViewRange;
typedef struct { u8 pad[0xA]; s16 x, y, z, w; } KeyframeOffset;
typedef struct {
    u8 pad0[8];
    s32 unk8;
    u8 padC[0x10];
    ViewRange depth;
    s32 depthScale;
    u8 pad24[4];
    s32 unk28;
    ViewRange scale0;
    ViewRange range0;
    u8 pad34[8];
    s32 unk3C;
    ViewRange scale1;
    ViewRange range1;
} CameraView;
extern u16 gfxClipWidth, gfxClipHeight;
extern CameraView *D_8002D210;
extern KeyframeOffset gKeyframeResult;

/* Recomputes the view's depth, scale and range windows from the camera offset and the clip size, then stores them in the view. */
void updateViewFromCamera(s32 camX, s32 camY, s32 camZ, s32 camW)
{
    ViewRange ranges[2], oldRanges[2];
    ViewRange depth, oldDepth, scale;
    s32 depthRatio, clipHeight, clipWidth;
    CameraView *view = D_8002D210;

    camX = -(camX + gKeyframeResult.x);
    camZ = -(camZ + gKeyframeResult.z);
    depth = view->depth;
    oldDepth = depth;
    oldRanges[0] = ranges[0] = view->range0;
    camY = -(camY + gKeyframeResult.y);
    camW = -(camW + gKeyframeResult.w);
    clipWidth = gfxClipWidth;
    clipHeight = gfxClipHeight;
    oldRanges[1] = ranges[1] = view->range1;
    scale = view->scale0;
    depth.window.min = oldDepth.window.min + camZ / 2 - camX;
    depth.window.max = oldDepth.window.max - camZ * 2 - camX;
    ranges[0].window.min = oldRanges[0].window.min + camW / 2 - camY;
    ranges[0].window.max = oldRanges[0].window.max - camW * 2 - camY;
    ranges[1].window.min = oldRanges[1].window.min + camW / 2 - camY;
    ranges[1].window.max = oldRanges[1].window.max - camW * 2 - camY;
    scale.window.max = ((clipHeight - 6) << 11) / (ranges[0].window.max - ranges[0].window.min);
    ranges[0].window.max -= 3;
    ranges[1].window.max -= 3;
    depthRatio = (clipWidth << 10) / (depth.window.max - depth.window.min);
    if (ranges[0].window.max > oldRanges[0].window.max) ranges[0].window.max = oldRanges[0].window.max;
    if (ranges[1].window.max > oldRanges[1].window.max) ranges[1].window.max = oldRanges[1].window.max;
    if (depth.window.max > oldDepth.window.max) depth.window.max = oldDepth.window.max;
    view->scale0 = scale;
    view->scale1 = scale;
    view->range0 = ranges[0];
    view->range1 = ranges[1];
    view->unk28 = 0;
    view->unk3C = clipWidth * 2;
    view->unk8 = clipWidth;
    view->depthScale = depthRatio;
    view->depth = depth;
}
