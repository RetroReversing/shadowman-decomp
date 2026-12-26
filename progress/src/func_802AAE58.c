void *allocZeroed(s32, s32, s32);
s32 queuePointEffect(void *, s32, s16);
s32 func_80268AF8(s32);
s32 playSpiritSound(void *, s32);
s32 func_802A7CD4(void *);
extern s32 D_800458F0;
extern s32 currentLevel;

typedef struct { f32 x, y, z; } Position;

void func_802AAE58(void *arg0) {
    s32 var_a1;
    f32 temp_fv0;
    u32 var_a0;
    void *temp_v0;
    void *var_v1;

    *(void **)((u8 *)arg0 + 0xC) = allocZeroed(0x278, 2, 0);
    temp_v0 = *(void **)((u8 *)arg0 + 0xC);
    if (temp_v0 != NULL) {
        var_a0 = 0;
        var_v1 = temp_v0;
        do {
            *(s32 *)((u8 *)var_v1 + 0x264) = 0;
            var_a0 += 1;
            var_v1 = (u8 *)var_v1 + 4;
        } while (var_a0 < 5U);
        *(s32 *)((u8 *)temp_v0 + 0) = 0;
        *(s32 *)((u8 *)temp_v0 + 4) = 0;
        *(s8 *)((u8 *)temp_v0 + 8) = 0;
    } else {
        temp_fv0 = 0.0f;
        *(f32 *)((u8 *)arg0 + 0x2C) = temp_fv0;
        *(f32 *)((u8 *)arg0 + 0x30) = temp_fv0;
        return;
    }
    *(Position *)((u8 *)arg0 + 0x78) = *(Position *)((u8 *)arg0 + 0x54);
    *(f32 *)((u8 *)arg0 + 0x28) = (f32)(func_80268AF8(4) / 1000);
    func_802A7CD4(arg0);
    temp_fv0 = (*(f32 *)((u8 *)arg0 + 0x30) * *(f32 *)((u8 *)arg0 + 0x28)) + *(f32 *)0x2164E8;
    *(f32 *)((u8 *)arg0 + 0x30) = temp_fv0;
    *(f32 *)((u8 *)arg0 + 0x2C) = temp_fv0;
    if ((D_800458F0 == 0) || (currentLevel == 0x11) || (currentLevel == 0x12)) {
        if (*(f32 *)((u8 *)arg0 + 0x28) < *(f32 *)0x2164EC) {
            playSpiritSound((u8 *)arg0 + 0x78, 0x1A);
        } else {
            playSpiritSound((u8 *)arg0 + 0x78, 0x1B);
        }
        if (*(f32 *)((u8 *)arg0 + 0x28) == *(f32 *)0x2164F0) {
            { extern s16 D_216C00; *(s32 *)((u8 *)arg0 + 0x1C) = queuePointEffect((u8 *)arg0 + 0x54, 0x7F, D_216C00); }
        }
    }
}

