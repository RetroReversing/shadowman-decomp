extern int gSlotObjects[];
extern char gRotationMatrix[];
extern char D_80031C50[];
extern int D_80072BFC;
extern char *cameraTargets;
extern float lockOnAimYaw;
extern int D_8007B0F8;
extern char D_8002DC0C[];
void addSpotLightToRooms();
void func_802397D0(f32 *);
void func_8023981C(f32 *);
void setYRotationMatrix(f32);

void func_80247518(void) {
    float sp10[3];
    float *p;
    int *q;
    int i;
    if (D_8007B0F8 != 0) addSpotLightToRooms(D_80031C50);
    D_80072BFC = 0;
    if (gSlotObjects[1] == 0xE) {
        i = 0xD;
        goto body;
    }
    if (gSlotObjects[5] == 0xE) {
        i = 9;
body:
        p = (float *)((i << 6) + (int)cameraTargets);
        sp10[0] = p[0x24 / 4];
        sp10[1] = p[0x28 / 4];
        D_80072BFC = 1;
        sp10[2] = p[0x2C / 4];
        setYRotationMatrix(lockOnAimYaw);
        func_802397D0((f32 *)&gRotationMatrix);
        q = (int *)&D_8002DC0C;
        func_8023981C((f32 *)q);
        q[-7] = *(int *)&sp10[0];
        q[-6] = *(int *)&sp10[1];
        q[-5] = *(int *)&sp10[2];
        do { addSpotLightToRooms(q - 7, *(int *)&sp10[0], *(int *)&sp10[1], *(int *)&sp10[2]); } while (0);
    }
}
