#define V (*(f32 *)(D_8007BDA8 + 4))
s32 playPositionalSound();
s32 queueEffectRequest();
s32 func_80268390();
s32 func_80268AF8();
extern char D_209890[];
extern s32 gInputFlags;
extern s32 currentLevel;
extern char effectMatrices[];
extern char levelTarget[];
extern char stepperSoundPos[];
extern char D_8007BDA8[];

void func_802CBBA8(void) {
    char *__base_D_209890;
    s32 var_a0;
    s32 var_a2;
    f32 *var_v0;
    f32 temp_fv0f;

    if (V < *(f32 *)0x2186CC) {
        var_v0 = D_8007BDA8 + 4;
        __base_D_209890 = D_209890;
        if ((*(s16 *)((s8 *)((currentLevel * 0x34) + __base_D_209890) + 8)) == 0) {
            func_80268390((s32) (fabsf(V + *(f32 *)0x2186D0) * *(f32 *)0x2186D4));
            playPositionalSound(0x112, stepperSoundPos, 0);
            playPositionalSound(-1, stepperSoundPos, 0);
            if (func_80268AF8(1) <= 0) {
                var_a2 = 0x4E;
                queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, var_a2, 0xA, 0, 2);
            } else {
                var_a2 = 0x4D;
                queueEffectRequest(stepperSoundPos - 0x24, effectMatrices, var_a2, 0xA, 0, 2);
            }
            return;
        }
    }
    var_v0 = D_8007BDA8 + 4;
    temp_fv0f = *var_v0;
    var_a0 = -1;
    if ((temp_fv0f < *(f32 *)0x2186D8) || (var_a0 = 0xC5, (temp_fv0f < *(f32 *)0x2186DC))) {
        playPositionalSound(var_a0, stepperSoundPos, 0);
    }
    if (gInputFlags & 1) {
        queueEffectRequest(levelTarget, effectMatrices, 0x1E, 0xA, 0, 2);
    } else {
        queueEffectRequest(levelTarget, effectMatrices, 0x13, 0xA, 0, 2);
    }
    if (V < *(f32 *)0x2186E0) {
        playPositionalSound(0x112, stepperSoundPos, 0);
    }
}
