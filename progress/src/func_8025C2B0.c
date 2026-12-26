#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_80107D8C(s32, s32, s32, s32);
void waitPiDmaDone(void);
void resetFragmentState(void *);
void queueEffectRequest(void *, void *, s32, s32, s32, s32);
void func_802600D8(s32);
void func_80268E6C(s32, s32);
void modelSlotRequest(s32, s32, s32);
extern u8 D_209890[];
extern s32 activeTeam;
extern s32 D_800305F8;
extern s32 D_8005276C;
extern void *activeSkin;
extern u8 D_8005EA0F;
extern s32 activeModelBank;
extern s32 fragPoolCount;
extern s32 gFragPool;
extern s32 currentLevel;
extern u8 effectMatrices[];
extern u8 levelTarget[];

void func_8025C2B0(void) {
    s32 temp_v1;
    u8 *p;
    u8 *e_1;
    u8 *e_2;

    waitPiDmaDone();
    func_80107D8C(0x28, -1, 1, 0x7F);
    temp_v1 = M2C_FIELD(activeSkin, s32 *, 0x10);
    D_8005276C = 1;
    if (temp_v1 != 0) {
        gFragPool = temp_v1;
        fragPoolCount = M2C_FIELD(activeSkin, s16 *, 0x1C);
        resetFragmentState(activeSkin);
    }
    {
        s32 a0 = activeModelBank;
        e_1 = D_209890;
        e_2 = e_1 + currentLevel * 0x34;
        modelSlotRequest(a0, *(s32 *)(e_2 + 4), 1);
    }
    p = levelTarget;
    p[0x71] = D_8005EA0F;
    *(f32 *)(p + 0x24) = M2C_FIELD(activeSkin, f32 *, 0x24);
    *(f32 *)(p + 0x28) = M2C_FIELD(activeSkin, f32 *, 0x28);
    *(f32 *)(p + 0x2C) = M2C_FIELD(activeSkin, f32 *, 0x2C);
    *(f32 *)(p + 0x1C) = M2C_FIELD(activeSkin, f32 *, 0x30);
    *(s32 *)(p + 0x68) = 0;
    func_80268E6C(1, 0x2710);
    D_800305F8 = 0;
    func_802600D8(0);
    func_802600D8(1);
    queueEffectRequest(levelTarget, effectMatrices, -1, 0xA, 0, 0);
    queueEffectRequest(levelTarget, effectMatrices, -1, 0xA, 0, 1);
    *(s32 *)(p + 0x18) = 0;
    *(s32 *)(p + 0x20) = 0;
    queueEffectRequest(levelTarget, effectMatrices, 0, 0xA, 0, 2);
    activeTeam = (s8) p[0x71];
}
