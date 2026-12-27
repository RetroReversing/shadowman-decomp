s32 playPositionalSound(s32, void *, s32);
s32 levelToGameFlag(s32);
s32 releaseTrackedObject(s32);
s32 setGameFlag(s32);
s32 gameFlagIsSet(s32);
typedef struct { s32 unk0; s32 id; s32 unk8; s32 unkC; } Slot8025A3D8;
typedef struct { u8 pad0[0x24]; u8 pos[0x54]; u16 unk78; s16 unk7A; u8 pad7C[2]; u16 unk7E; } Obj8025A3D8;
extern s32 D_25A550;
extern Slot8025A3D8 slotObjects[];
extern s32 gSparkEffects[];
extern u8 D_80072D0C;
extern s32 currentLevel;
extern s16 D_80075F60;
extern s16 D_80075F62;

/* Waits for the player to trigger this level's switch, then latches its game flag and clears the matching tracked object. */
void updateLevelFlagSwitch(void *ctx) {
    Obj8025A3D8 *obj;
    s32 *state;
    s32 i;

    obj = *(Obj8025A3D8 **)((u8 *)ctx + 8);
    state = *(s32 **)((u8 *)obj + 0x6C);
    switch (*state) {
    case 0:
        obj->unk7A = 0;
        obj->unk78 |= 1;
        *state = 1;
        for (i = 0; i < 5; i++) {
            gSparkEffects[i] = 0;
        }
        if (gameFlagIsSet(levelToGameFlag(currentLevel)) != 0) {
            obj->unk7E &= ~0x400;
            *state = 2;
        }
        break;
    case 1:
        if (obj->unk7A == 1) {
            if (D_80072D0C != 0) {
                obj->unk7E &= ~0x400;
                *state = 2;
                obj->unk7A = 0;
                if (slotObjects[0].id == 0x14) {
                    releaseTrackedObject(0x14);
                    D_80075F60 = -1;
                } else if (slotObjects[1].id == 0x14) {
                    releaseTrackedObject(0x14);
                    D_80075F62 = -1;
                }
                setGameFlag(levelToGameFlag(currentLevel));
                playPositionalSound(0xEA, obj->pos, 0);
            }
        }
        break;
    }
    *(s32 **)((u8 *)ctx + 0x10) = &D_25A550;
}
