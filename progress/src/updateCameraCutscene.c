typedef struct { s32 type; } Cmd;
typedef struct { s32 unk0; Cmd *(*func)(Cmd *); } CmdEntry;
typedef struct {
    u8 pad0[4]; s32 *unk4; u8 pad8[0x33C]; s32 unk344; u8 pad348[8]; s32 unk350; u8 pad354[4]; s32 unk358; u8 pad35C[4];
    s32 unk360; s32 unk364; u8 pad368[4]; Cmd *unk36C; s32 unk370;
} SBF58;
typedef struct { u8 pad0[0x10]; u8 unk10; u8 unk11; u8 pad12[2]; } E14;
typedef struct { u8 pad0[0x8C]; u8 unk8C; u8 pad8D[3]; s32 unk90; } SDB78;
typedef struct { s32 unk0; s32 unk4; } S52770;
void waitPiDmaDone(void);
void setScissorAndViewport(s32, s32);
void func_8025D6EC(void);
void func_80268ED8(s32, s32);
void resetLevelRuntime(void);
void func_802D5DF0(void);
s32 func_802D688C(void);
extern CmdEntry D_2188A0[];
extern s32 D_2286E8;
extern u8 D_8002C1BC;
extern s32 gInputFlags;
extern s32 D_800458F4;
extern u8 D_80045C48;
extern f32 D_80045C4C;
extern Cmd *D_80045F84;
extern s32 D_80045F88;
extern S52770 gFragTimeSteps;
extern s32 *D_80052778;
extern s32 gMenuNavFlags;
extern f32 gFragVelocityScale;
extern s32 D_800753E4;
extern SBF58 cameraState;
extern u8 D_8007C328;
extern E14 *D_8007C440;
extern SDB78 pendingLevel;
extern u8 D_8007DB7A;

/* Per-frame camera cutscene update: runs queued camera commands through the dispatch table, skips to the requested step on a menu or skip press, and starts the level transition once the cutscene has finished. Also eases the fragment fade value. */ void updateCameraCutscene(void) {
    while (func_802D688C() != 0 && cameraState.unk370 < *cameraState.unk4) {
        if (D_2188A0[cameraState.unk36C->type].func != NULL) {
            cameraState.unk36C = D_2188A0[cameraState.unk36C->type].func(cameraState.unk36C);
        }
        cameraState.unk370++;
    }
    if (D_800753E4 == 4 && D_8007DB7A == 0 && D_8007C440[D_800458F4].unk11 != 0) {
        setScissorAndViewport(0x28, 0xF);
    }
    func_8025D6EC();
    func_802D5DF0();
    if (D_80045F88 != -1 && ((gMenuNavFlags & 0x1000) || (gInputFlags & 0x400))) {
        cameraState.unk350 = 0;
        cameraState.unk358 = 0;
        cameraState.unk360 = 0;
        cameraState.unk364 = 0;
        cameraState.unk370 = D_80045F88;
        D_80045F88 = -1;
        cameraState.unk36C = D_80045F84;
    }
    if (cameraState.unk370 >= *cameraState.unk4) {
        if (func_802D688C() != 0) {
            if ((u32)(pendingLevel.unk8C - 4) < 2U) {
                if (D_80045F88 == -1) {
                    pendingLevel.unk90 = 2;
                }
                waitPiDmaDone();
                resetLevelRuntime();
                D_8002C1BC = 1;
                D_80052778 = &D_2286E8;
            } else {
                resetLevelRuntime();
            }
        }
    }
    if (D_80045C48 != 0) {
        D_80045C4C -= gFragVelocityScale * *(f32 *)0x21D410;
        if (D_80045C4C < 0.0f) {
            D_80045C4C = 0.0f;
            D_80045C48 = 0;
        }
        func_80268ED8(3, (s32)(D_80045C4C * *(f32 *)0x21D414));
    }
    if (D_8007C440[D_800458F4].unk10 != 0 && D_8007C328 != 0) {
        resetLevelRuntime();
    }
    cameraState.unk344 += gFragTimeSteps.unk4;
}
