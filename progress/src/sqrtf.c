extern f32 gAtan2Coeffs[];
extern f32 gAtan2QuadrantOffsets[];

/* Approximates atan2(dy, dx) in radians. Despite the name, this is not a square root; the name is kept because callers depend on it. */
f32 sqrtf(f32 dy, f32 dx) {
    s32 octant;
    f32 work;
    f32 angle;

    octant = 0;
    if (dy < 0.0f) {
        octant = 0xF;
        dy = -dy;
    }
    if (dx < 0.0f) {
        octant ^= 7;
        dx = -dx;
    }
    if (dx < dy) {
        work = dx;
        octant ^= 3;
    } else {
        work = dy;
        dy = dx;
    }
    if (dy == 0.0f) {
        return 0.0f;
    }
    if (work < dy * *(f32 *)0x102990) {
        dy = work / dy;
    } else {
        octant ^= 1;
        dy = (dy - work) / (work + dy);
    }
    if (octant & 1) {
        dy = -dy;
    }
    work = dy * dy;
    work *= gAtan2Coeffs[1] + work * (gAtan2Coeffs[2] + work * (gAtan2Coeffs[3] + work * (gAtan2Coeffs[4] + work * (gAtan2Coeffs[5] + work * (gAtan2Coeffs[6] + work * gAtan2Coeffs[7])))));
    {
        f32 r;
        r = dy * (gAtan2Coeffs[0] + work);
        r += gAtan2QuadrantOffsets[octant];
        return r;
    }
}
