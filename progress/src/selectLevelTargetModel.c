typedef struct { s32 x, y, z; } V3_8025C8FC;
typedef struct { u8 pad0[0x24]; V3_8025C8FC unk24; u8 pad30[0x41]; u8 unk71; } S_80075568_t;
extern S_80075568_t levelTarget;
extern V3_8025C8FC D_800305C4[];
extern u8 D_800305F4[];
extern s32 activeTeam;
extern s32 activeModelBank;
extern s32 currentLevel;
extern s8 D_800755D9;
extern s8 D_80075F21;
s32 modelSlotRequest();

void selectLevelTargetModel(void) {
    switch (currentLevel) {
    case 6:
        if (D_80075F21 == 1) {
            levelTarget.unk24 = D_800305C4[0];
            levelTarget.unk71 = D_800305F4[0];
        }
        break;
    case 7:
        if (D_80075F21 == 1) {
            levelTarget.unk24 = D_800305C4[1];
            levelTarget.unk71 = D_800305F4[1];
        }
        break;
    case 8:
        if (D_80075F21 == 1) {
            levelTarget.unk24 = D_800305C4[2];
            levelTarget.unk71 = D_800305F4[2];
        }
        break;
    case 10:
        if (D_80075F21 == 1) {
            levelTarget.unk24 = D_800305C4[3];
            levelTarget.unk71 = D_800305F4[3];
        }
        break;
    }
    activeTeam = D_800755D9;
    modelSlotRequest(activeModelBank, D_800755D9, 1);
}
