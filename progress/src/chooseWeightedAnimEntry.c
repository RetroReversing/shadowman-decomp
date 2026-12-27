void func_8010D6D8(void *, s32 *, u16 *);
s32 *pickMotionEntry(void *, s32 *, u16);
s32 isPlayerOutOfWeaponRange();
s32 randomInt();
extern s32 D_80033208;
extern s32 D_80033270;
extern s32 D_800332F0;
extern s32 D_80033420;
extern s32 D_800334E8;
extern s32 D_800335DC;
extern s32 D_80033658;
extern s32 D_800336A8;
extern s32 D_800336BC;
extern s32 D_80033700;
extern s32 D_80033738;
extern void *gPlayerMotion;
extern f32 D_80075590;
extern void *gPlayerWeaponState;

/* Picks the entry list for an actor's animation roll: the kind comes from isPlayerOutOfWeaponRange, the weights come from the actor's table at +0x120, and the entries are queued into a list. */
s32 *chooseWeightedAnimEntry(void *actor) {
    s32 entries[0x50 / sizeof(s32)];
    u16 entryCount;
    s32 *result;
    f32 heightAboveGround;
    f32 heightLimit;
    s32 kind;
    void *weights;
    u32 weightSumA;
    u32 weightSumB;
    u8 weight0;
    s32 roll;
    f32 heightB;
    u32 weightEnd1;
    u32 sep_temp_a0_21;
    u32 sep_temp_a0_2;

    entryCount = 0;
    if ((*(u8 *)((s8 *)actor + 1)) == 0) {
        heightAboveGround = D_80075590;
        heightLimit = 480.00003f;
        if (heightLimit <= heightAboveGround) {
            return &D_800335DC;
        }
        if (heightLimit <= (*(f32 *)((s8 *)gPlayerMotion + 0x28))) {
            return &D_800335DC;
        }
        return &D_800336BC;
    }
    kind = isPlayerOutOfWeaponRange();
    weights = (*(void **)((s8 *)actor + 0x120));
    weightSumA = *(u8 *)((s8 *)weights + 0);
    sep_temp_a0_2 = weightSumA + (*(u8 *)((s8 *)weights + 1)); weightSumA = sep_temp_a0_2;
    sep_temp_a0_21 = weightSumA + (*(u8 *)((s8 *)weights + 2)); weightSumA = sep_temp_a0_21;
    roll = randomInt() % (s32)weightSumA;
    heightB = D_80075590;
    if (480.00003f <= heightB) {
        switch (kind & 0xFF) {
        case 0:
            func_8010D6D8(entries, &D_80033658, &entryCount);
            func_8010D6D8(entries, &D_800336A8, &entryCount);
            break;
        case 1:
            func_8010D6D8(entries, &D_80033208, &entryCount);
            func_8010D6D8(entries, &D_80033270, &entryCount);
            func_8010D6D8(entries, &D_80033270, &entryCount);
            func_8010D6D8(entries, &D_800332F0, &entryCount);
        }
    } else {
        weight0 = (*(u8 *)((s8 *)weights + 0));
        if ((u32)roll < weight0) {
            switch (kind & 0xFF) {
            case 0:
                func_8010D6D8(entries, &D_80033658, &entryCount);
                func_8010D6D8(entries, &D_800336A8, &entryCount);
                func_8010D6D8(entries, &D_800336A8, &entryCount);
                func_8010D6D8(entries, &D_800336A8, &entryCount);
                break;
            case 1:
                if ((*(u8 *)((s8 *)gPlayerWeaponState + 0x142)) == 0) {
                    func_8010D6D8(entries, &D_80033208, &entryCount);
                    func_8010D6D8(entries, &D_80033270, &entryCount);
                    func_8010D6D8(entries, &D_80033270, &entryCount);
                    func_8010D6D8(entries, &D_80033270, &entryCount);
                    func_8010D6D8(entries, &D_800332F0, &entryCount);
                } else {
                    func_8010D6D8(entries, &D_800334E8, &entryCount);
                }
            }
        } else {
            u32 weightEnd1Local;
            weightEnd1Local = weight0 + (*(u8 *)((s8 *)weights + 1));
            if ((u32)roll < weightEnd1Local) {
                switch (kind & 0xFF) {
                case 0:
                    func_8010D6D8(entries, &D_800336A8, &entryCount);
                    break;
                case 1:
                    func_8010D6D8(entries, &D_80033420, &entryCount);
                }
            } else if ((u32)roll < (u32)(weightEnd1Local + (*(u8 *)((s8 *)weights + 2)))) {
                func_8010D6D8(entries, &D_80033700, &entryCount);
            }
        }
    }
    result = pickMotionEntry(actor, entries, entryCount);
    if (result == NULL) {
        result = &D_80033738;
    }
    return result;
}
