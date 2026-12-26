extern u8 *gPlayerMotion;
extern u8 effectAnchor[];
extern u8 *gPlayerActor;
extern s32 D_217A6C;
s32 randomInt(void);
void func_8023A0DC(f32 a0, f32 a1, f32 a2, f32 *a3, u8 *a4);
f32 func_802759C4(f32 a0);
void spawnEffectNode(f32 *a0, f32 *a1, void *a2, s32 a3, s32 a4, s32 a5);

void func_8028F8E0(void) {
    f32 sp18[3];
    f32 sp28[3];
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv1;
    s32 temp_v1;
    s16 sixty;
    f32 temp;
    u8 *base;
    f32 off;

    sixty = 60;
    func_8023A0DC(0.0f, 0.0f, 90.0f, sp18, gPlayerMotion + 0x34);
    sp18[0] += *(f32 *)(gPlayerMotion + 0x24);
    off = *(f32 *)0x215604;
    sp18[1] += *(f32 *)(gPlayerMotion + 0x28) + off;
    sp18[2] += *(f32 *)(gPlayerMotion + 0x2C);
    temp_fs0 = (f32)(((s32)randomInt() % (s32)sixty) + 1);
    temp_v1 = randomInt() % sixty;
    temp_fv1 = *(f32 *)0x215608;
    temp_fs0_2 = temp_fs0 - temp_fv1;
    base = effectAnchor;
    sp28[0] = (*(f32 *)(base + 0x24) - *(f32 *)(gPlayerMotion + 0x24)) + temp_fs0_2;
    temp = (f32)(temp_v1 + 1);
    temp -= temp_fv1;
    sp28[1] = ((*(f32 *)(base + 0x28) - *(f32 *)(gPlayerMotion + 0x28)) - off) + temp;
    sp28[2] = (*(f32 *)(base + 0x2C) - *(f32 *)(gPlayerMotion + 0x2C)) - temp_fs0_2;
    sp28[1] = func_802759C4(sp28[1]);
    spawnEffectNode(sp18, sp28, &D_217A6C, 0, 1, gPlayerActor[0x40]);
}

