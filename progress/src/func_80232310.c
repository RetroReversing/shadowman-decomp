typedef struct { char pad0[0x64]; void *m64; char pad68[0x4]; s32 m6C; char pad70[0x10]; s32 m80; } Arg0;
typedef struct { char pad0[0x3E]; u8 m3E; } TA0;
typedef struct { s32 a; s32 b; s32 c; } Words3;
typedef struct { char pad0[0x1C]; s32 m1C; } Rec3;
extern s32 D_8002C0F0;
extern s32 glowTexture;
extern s16 D_8005E904;
extern s32 D_8005E9B0[];
extern s32 D_8005E9BC;
extern void *gActiveObject;
extern s32 activeSkin;
extern void *stepHeightState;
extern s32 D_8005E8F8[];
extern s32 gSweepOffset[];
extern void *gSweepMesh;
void func_80225D28(void);
void drawStepHeightMesh(void);
void walkRegionTree(s32, s32);
void func_80237708(void);
void func_80237750(void);
void updateGlowFragments(void);

void func_80232310(void *arg0) {
    void *temp_a0;
    if (D_8002C0F0 & 8) {
        gActiveObject = arg0;
        temp_a0 = ((Arg0 *) arg0)->m64;
        activeSkin = ((Arg0 *) arg0)->m6C;
        gSweepMesh = temp_a0;
        glowTexture = ((Arg0 *) arg0)->m80;
        if (((TA0 *) temp_a0)->m3E == 2) {
            updateGlowFragments();
            func_80237750();
            *(Words3 *)D_8005E9B0 = *(Words3 *)((s8 *)stepHeightState + 0x30);
            D_8005E9BC = ((Rec3 *) gSweepMesh)->m1C;
            func_80225D28();
            D_8005E904 = 0;
            *(Words3 *)D_8005E8F8 = *(Words3 *)gSweepOffset;
            walkRegionTree(0, 0xF);
            drawStepHeightMesh();
            func_80237708();
        }
    }
}
