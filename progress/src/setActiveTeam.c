typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0xC]; Vec3 vel; Vec3 rot; Vec3 pos; u8 pad30[0x38]; s32 unk68; u8 pad6C[5]; u8 unk71; } Camera;
typedef struct { u8 pad0[0x24]; Vec3 pos; } Actor;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[0x2A]; } Level;
typedef struct { u8 pad0[0x10]; s32 unk10; u8 pad14[8]; s16 unk1C; } Music;
extern s32 activeModelBank;
extern s32 gFrameCounter;
extern Camera levelTarget;
extern Actor *gActiveObject;
extern Vec3 D_800752D8;
extern s32 activeTeam;
extern const Level gLevelInfo[];
extern s32 currentLevel;
extern Vec3 D_80074F70;
extern s32 D_800305F8;
extern u8 animSlotIndices[];
extern Music *activeSkin;
extern s32 D_800312C0;
extern s32 gFragPool;
extern s32 fragPoolCount;
void func_80109D88(void);
void modelSlotRequest(s32, s32, s32);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void resetFragmentState(void);
/* Switches the active team: loads its model, snaps the level target camera to the active object, and loads the team's fragment pool. */ void setActiveTeam(s32 team) {
    func_80109D88();
    gFrameCounter = 1;
    modelSlotRequest(activeModelBank, team, 1);
    levelTarget.unk71 = team;
    activeTeam = team;
    D_80074F70.x = D_800752D8.x = levelTarget.pos.x = gActiveObject->pos.x;
    D_80074F70.y = D_800752D8.y = levelTarget.pos.y = gActiveObject->pos.y;
    D_80074F70.z = D_800752D8.z = levelTarget.pos.z = gActiveObject->pos.z;
    D_800305F8 = 0;
    levelTarget.rot.x = 0.0f;
    levelTarget.rot.z = 0.0f;
    levelTarget.vel.x = 0.0f;
    levelTarget.vel.y = 0.0f;
    levelTarget.vel.z = 0.0f;
    levelTarget.unk68 = 0;
    if (gLevelInfo[currentLevel].unk8 == 1) {
        queueEffectRequest(&levelTarget, animSlotIndices, 0, 10, 0, 2);
    }
    D_800312C0 = 100;
    if (activeSkin->unk10 != 0) {
        gFragPool = activeSkin->unk10;
        fragPoolCount = activeSkin->unk1C;
        resetFragmentState();
    }
}
