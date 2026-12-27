typedef struct { char pad0[0x64]; void *m64; char pad68[0x4]; s32 m6C; char pad70[0x10]; s32 m80; } Arg0;
typedef struct { char pad0[0x3E]; u8 m3E; } TA0;
typedef struct { s32 a; s32 b; s32 c; } Words3;
typedef struct { char pad0[0x1C]; s32 m1C; } Rec3;
extern s32 gDrawFlags;
extern s32 gGlowEffectHandle;
extern s16 gVisibleLeafCount;
extern s32 D_8005E9B0[];
extern s32 D_8005E9BC;
extern void *gActiveObject;
extern s32 activeSkin;
extern void *stepHeightState;
extern s32 D_8005E8F8[];
extern s32 gSweepOffset[];
extern void *gSweepMesh;
void accumulateStepHeightOffset(void);
void drawStepHeightMesh(void);
void walkRegionTree(s32, s32);
void restoreSavedVtxColors(void);
void updateFragmentPool(void);
void updateGlowFragments(void);

/* Draws the step-height sweep for one object when the sweep flag is set: loads the object's mesh and glow, and for mesh type 2 refreshes the fragments, walks the region tree and draws the step-height mesh. */ void drawStepHeightSweep(void *object) {
    void *mesh;
    if (gDrawFlags & 8) {
        gActiveObject = object;
        mesh = ((Arg0 *) object)->m64;
        activeSkin = ((Arg0 *) object)->m6C;
        gSweepMesh = mesh;
        gGlowEffectHandle = ((Arg0 *) object)->m80;
        if (((TA0 *) mesh)->m3E == 2) {
            updateGlowFragments();
            updateFragmentPool();
            *(Words3 *)D_8005E9B0 = *(Words3 *)((s8 *)stepHeightState + 0x30);
            D_8005E9BC = ((Rec3 *) gSweepMesh)->m1C;
            accumulateStepHeightOffset();
            gVisibleLeafCount = 0;
            *(Words3 *)D_8005E8F8 = *(Words3 *)gSweepOffset;
            walkRegionTree(0, 0xF);
            drawStepHeightMesh();
            restoreSavedVtxColors();
        }
    }
}
