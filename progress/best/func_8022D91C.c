extern u16 D_8002C110, D_8002C112;
extern s32 *D_8002D210;
typedef struct { s16 pad[5]; s16 x, y, z, w; } Cfg;
extern Cfg D_800597B0;
typedef union { s32 word; struct { u16 hi, lo; } half; } Pair;

void func_8022D91C(s32 x, s32 y, s32 z, s32 w)
{
    volatile Pair outY, outZ, oldY, oldZ;
    u16 origY, origZ;
    volatile s32 *p = D_8002D210;
    s32 oldX, newX, halfW, left, right, top, bottom, width, height, screenHeight;
    { long long phantom_wide = x; }
    left = p[12];
    x = -(x + D_800597B0.x);
    oldX = p[7];
    outY.word = left;
    oldY.word = left;
    y = -(y + D_800597B0.y);
    w = -(w + D_800597B0.w);
    halfW = w / 2;
    left = oldY.half.hi + halfW - y;
    w *= 2;
    origY = oldY.half.lo;
    right = origY - w - y;
    width = ((D_8002C112 - 6) << 11) / ((s16)right - (s16)left);
    z = -(z + D_800597B0.z);
    newX = (((oldX >> 16) + z / 2 - x) << 16) | ((oldX - z * 2 - x) & 0xffff);
    top = p[17];
    outZ.word = top;
    oldZ.word = top;
    top = oldZ.half.hi + halfW - y;
    outY.half.lo = right;
    right -= 3;
    outY.half.hi = left;
    origZ = oldZ.half.lo;
    bottom = origZ - w - y;
    outY.half.lo = right;
    outZ.half.lo = bottom;
    bottom -= 3;
    outZ.half.hi = top;
    screenHeight = D_8002C110;
    width = (p[11] & 0xffff0000) | (width & 0xffff);
    height = (screenHeight << 10) / ((s16)newX - (newX >> 16));
    outZ.half.lo = bottom;
    if ((s16)right > (s16)origY)
        outY.half.lo = origY;
    if ((s16)bottom > (s16)origZ)
        outZ.half.lo = origZ;
    if ((s16)oldX < (s16)newX)
        newX = (newX & 0xffff0000) | (oldX & 0xffff);
    p[11] = width;
    p[16] = width;
    p[12] = outY.word;
    p[10] = 0;
    p[15] = screenHeight * 2;
    p[2] = screenHeight;
    p[8] = height;
    p[7] = newX;
    p[17] = outZ.word;
}
