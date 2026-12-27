extern f32 D_8005E8F8[];
extern void *gVisibleLeafList[];
extern s16 gVisibleLeafCount;
/* Returns 1 if a sphere at center with the given radius overlaps any box in the box list (boxes are min/max s16 triples, offset by the list origin); otherwise 0. */
s32 isSphereInBoxList(f32 *center, f32 radius) {
    s32 xmin, xmax, ymin, ymax, zmin, zmax;
    f32 dx, dy, dz;
    s16 count;
    s16 i;
    s16 *box;

    dx = center[0] - D_8005E8F8[0];
    xmin = (s32)(dx - radius);
    xmax = (s32)(dx + radius);
    dy = center[1] - D_8005E8F8[1];
    ymin = (s32)(dy - radius);
    ymax = (s32)(dy + radius);
    dz = center[2] - D_8005E8F8[2];
    zmin = (s32)(dz - radius);
    zmax = (s32)(dz + radius);

    count = gVisibleLeafCount;
    i = 0;
    if (count > 0) {
        do {
            box = gVisibleLeafList[i];
            if (box[0] < (s16)xmax && (s16)xmin < box[1] && box[2] < (s16)ymax &&
                (s16)ymin < box[3] && box[4] < (s16)zmax && (s16)zmin < box[5]) {
                return 1;
            }
            i++;
        } while (i < count);
    }
    return 0;
}
