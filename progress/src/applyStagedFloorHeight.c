extern float effectFloorY;
extern int D_8005E9F4;
extern struct { float f; int i; } gStagedFloor;
/* When gStagedFloor's flag (+4) is 1, copies its height (+0) to effectFloorY and sets the matching flag. */ void applyStagedFloorHeight(void) {
    if (gStagedFloor.i == 1) {
        D_8005E9F4 = gStagedFloor.i;
        effectFloorY = gStagedFloor.f;
    }
}
