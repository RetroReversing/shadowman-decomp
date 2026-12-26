s32 playPositionalSound(s32, void *, s32);
s32 stopSoundHandle(s32);
s32 gameFlagIsSet(s32);
void func_8026E26C(s32);
extern f32 gFragVelocityScale;

void func_80253BA0(void *arg0) {
    f32 step;
    f32 value;
    f32 limit;
    s32 var_v0;
    u8 *data;
    u8 *entity;

    entity = *(u8 **)((u8 *)arg0 + 8);
    data = *(u8 **)(entity + 0x6C);
    switch (*(u32 *)(data + 8)) {
    case 0:
        *(s32 *)(data + 8) = 1;
        var_v0 = 4;
        if (gameFlagIsSet(0x65) != 0) {
            *(f32 *)(entity + 0x1C) = *(f32 *)(data + 4) - *(f32 *)0x2033BC;
            *(s32 *)(data + 8) = var_v0;
        }
        return;
    case 1:
        if (*(s16 *)(entity + 0x7A) == 1) {
            *(s32 *)(data + 8) = 2;
        }
        break;
    case 2:
        *(s32 *)(data + 0) = 0;
        *(f32 *)(data + 4) = *(f32 *)(entity + 0x1C);
        *(s32 *)(data + 0xC) = playPositionalSound(-1, entity + 0x24, 1);
        func_8026E26C(0x65);
        *(s32 *)(data + 8) = 3;
        return;
    case 3:
        step = gFragVelocityScale * *(f32 *)0x2033C0;
        *(f32 *)(entity + 0x1C) = *(f32 *)(entity + 0x1C) - step;
        value = *(f32 *)(data + 0) + step;
        limit = *(f32 *)0x2033C4;
        *(f32 *)(data + 0) = value;
        if (limit <= value) {
            *(f32 *)(entity + 0x1C) = *(f32 *)(data + 4) - limit;
            stopSoundHandle(*(s32 *)(data + 0xC));
            *(s32 *)(data + 8) = 4;
        }
        break;
    case 4:
        break;
    }
}
