s32 queuePointEffect();
s32 func_80239398();
void *func_8023C3E0();
s32 func_80261408(void);
s32 gameFlagIsSet();
s32 modelSlotRequest();
extern s32 D_8005EA0C;
extern s32 activeModelBank;
extern s32 currentLevel;

s32 func_80262B54(void *arg0, s32 arg1) {
    void *temp_s1;

    temp_s1 = func_8023C3E0();
    modelSlotRequest(activeModelBank, *(s16 *)((u8 *)arg0 + 0x24), 1);
    *(f32 *)((u8 *)temp_s1 + 0x24) = (f32) *(f32 *)((u8 *)arg0 + 4);
    *(f32 *)((u8 *)temp_s1 + 0x28) = (f32) *(f32 *)((u8 *)arg0 + 8);
    *(f32 *)((u8 *)temp_s1 + 0x2C) = (f32) *(f32 *)((u8 *)arg0 + 0xC);
    *(s32 *)((u8 *)temp_s1 + 0x18) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x1C) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x20) = 0;
    *(s32 *)((u8 *)temp_s1 + 0xC) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x10) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x14) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x64) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x80) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x84) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x68) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x6C) = 0;
    *(s32 *)((u8 *)temp_s1 + 0x30) = 0;
    *(u8 *)((u8 *)temp_s1 + 0x71) = *(u8 *)((u8 *)arg0 + 0x25);
    *(s16 *)((u8 *)temp_s1 + 0x7E) = 0;
    *(s16 *)((u8 *)temp_s1 + 0x7A) = 0;
    switch (currentLevel) {
    case 12:
        if (gameFlagIsSet(0x63) != 0) {
            queuePointEffect((u8 *)temp_s1 + 0x24, 0x7F, 0x10D);
        } else {
            func_80239398(*(s32 *)((D_8005EA0C * 4) + func_80261408()), temp_s1, arg1, 0, 0x10000);
        }
        break;
    case 14:
        if (gameFlagIsSet(0x64) != 0) {
            queuePointEffect((u8 *)temp_s1 + 0x24, 0x7F, 0x10D);
        } else {
            func_80239398(*(s32 *)((D_8005EA0C * 4) + func_80261408()), temp_s1, arg1, 0, 0x10000);
        }
        break;
    }
    return 1;
}
