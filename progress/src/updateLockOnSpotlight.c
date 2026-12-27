extern int slotObjects[];
extern char gRotationMatrix[];
extern char D_80031C50[];
extern int D_80072BFC;
extern char *cameraTargets;
extern float lockOnAimYaw;
extern int D_8007B0F8;
extern char D_8002DC0C[];
void addSpotLightToRooms();
void pushMatrixStack(f32 *);
void popMatrixStack(f32 *);
void setYRotationMatrix(f32);

/* Clears the lock-on flag, then if a lock-on slot (1 or 5) holds object type 0xE, copies that target's position, aims the rotation matrix at it and adds a spotlight to the rooms. */ void updateLockOnSpotlight(void) {
    float targetPos[3];
    float *target;
    int *dst;
    int slot;
    if (D_8007B0F8 != 0) addSpotLightToRooms(D_80031C50);
    D_80072BFC = 0;
    if (slotObjects[1] == 0xE) {
        slot = 0xD;
        goto body;
    }
    if (slotObjects[5] == 0xE) {
        slot = 9;
body:
        target = (float *)((slot << 6) + (int)cameraTargets);
        targetPos[0] = target[0x24 / 4];
        targetPos[1] = target[0x28 / 4];
        D_80072BFC = 1;
        targetPos[2] = target[0x2C / 4];
        setYRotationMatrix(lockOnAimYaw);
        pushMatrixStack((f32 *)&gRotationMatrix);
        dst = (int *)&D_8002DC0C;
        popMatrixStack((f32 *)dst);
        dst[-7] = *(int *)&targetPos[0];
        dst[-6] = *(int *)&targetPos[1];
        dst[-5] = *(int *)&targetPos[2];
        do { addSpotLightToRooms(dst - 7, *(int *)&targetPos[0], *(int *)&targetPos[1], *(int *)&targetPos[2]); } while (0);
    }
}
