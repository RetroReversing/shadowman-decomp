typedef struct { char pad0[0x24]; f32 x, y, z; } T8026E;
typedef struct { s16 x, y, z; u8 type; u8 arg; u8 tex; u8 pad; } R8026E;
typedef struct { u8 b0, b1, b2, b3; } U8026E;
T8026E *findModelBankObject(s32, s32);
s32 findFragmentImpact(f32 *);
extern U8026E *activeSkin;
extern s32 activeModelBank;
extern s32 currentLevel;
extern u16 gFragmentImpacts;
#define RECS ((R8026E *)&gFragmentImpacts)

/* Records a fragment impact at pos, relative to the model bank origin, unless one is already recorded there for this level. */ void recordFragmentImpact(f32 *pos, s32 arg1) {
    s32 type = currentLevel;

    if (findFragmentImpact(pos) == -1) {
        u16 slot = gFragmentImpacts++;
        u8 tex = activeSkin->b3;
        s32 index = (s16)slot;
        T8026E *origin = findModelBankObject(activeModelBank, tex);

        RECS[index].x = (s32)pos[0] - (s32)origin->x;
        RECS[index].y = (s32)pos[1] - (s32)origin->y;
        RECS[index].z = (s32)pos[2] - (s32)origin->z;
        RECS[index].tex = tex;
        switch (currentLevel) {
        case 1: type = 0x11; break;
        case 2: type = 0x12; break;
        case 3: type = 0x13; break;
        case 16: type = 0; break;
        }
        RECS[index].type = type;
        RECS[index].arg = arg1;
    }
}
