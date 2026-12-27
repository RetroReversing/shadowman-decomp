extern void mtxRotateVec(f32 *, f32 *, s32);
extern s32 stepHeightState;

/* Rotates a fixed muzzle offset for the chosen barrel (0 or 1) by the current slot heading and adds it to pos. */ void addSlotMuzzleOffset(f32 *pos, s32 muzzle) {
    f32 offset[3];
    f32 rotated[3];

    switch (muzzle) {
    case 0:
        offset[0] = *(f32 *)0x20DED0;
        offset[1] = *(f32 *)0x20DED8;
        offset[2] = 0;
        break;
    case 1:
        offset[0] = *(f32 *)0x20DED4;
        offset[1] = *(f32 *)0x20DED8;
        offset[2] = 0;
        break;
    }
    mtxRotateVec(offset, rotated, stepHeightState + 0x3C);
    pos[0] += rotated[0];
    pos[1] += rotated[1];
    pos[2] += rotated[2];
}
