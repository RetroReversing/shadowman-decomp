typedef struct { char pad0[0x24]; f32 x, y, z; } T8026E;
typedef struct { s16 x, y, z; u8 type; s8 arg; u8 tex; u8 pad; } R8026E;
T8026E *findModelBankObject(s32, u8);
extern s32 activeModelBank;
extern s32 currentLevel;
extern s32 D_80031110;
extern s16 gFragmentImpacts;
#define RECS ((R8026E *)&gFragmentImpacts)

/* Returns the arg of the fragment impact recorded at pos (relative to its model-bank object), or -1. */
s32 findFragmentImpact(f32 *pos) {
    s32 posInt[3];
    s32 levelType = currentLevel;
    s32 impactCount;
    s32 idx;

    posInt[0] = pos[0];
    posInt[1] = pos[1];
    posInt[2] = pos[2];
    impactCount = gFragmentImpacts;
    switch (levelType) {
    case 1: levelType = 0x11; break;
    case 2: levelType = 0x12; break;
    case 3: levelType = 0x13; break;
    case 16: levelType = 0; break;
    }
    for (idx = 1; idx < impactCount; idx++) {
        D_80031110 = idx;
        if (RECS[idx].type == levelType) {
            T8026E *bank = findModelBankObject(activeModelBank, RECS[idx].tex);

            if (posInt[0] == RECS[idx].x + (s32)bank->x && posInt[1] == RECS[idx].y + (s32)bank->y && posInt[2] == RECS[idx].z + (s32)bank->z) {
                return RECS[idx].arg;
            }
        }
    }
    return -1;
}
