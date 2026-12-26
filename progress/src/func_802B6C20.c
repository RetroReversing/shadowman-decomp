typedef struct { f32 x, y, z; } V_802B6C20;
typedef struct { f32 x, y, z, w; } E_802B6C20;
typedef struct {
    u8 pad0[0x1C]; s32 unk1C; u8 pad20[0xC]; f32 unk2C; f32 unk30; u8 pad34[0x1C]; u8 unk50; u8 unk51; u8 pad52[2];
    u8 unk54[0x18]; V_802B6C20 unk6C; u8 pad78[0xC]; V_802B6C20 unk84; V_802B6C20 unk90;
} O_802B6C20;
typedef struct { u8 pad0[0x1C]; E_802B6C20 *unk1C; } B_802B6C20;
typedef struct { u8 pad0[8]; u16 unk8; } C_802B6C20;
typedef struct { B_802B6C20 *unk0; C_802B6C20 *unk4; } A_802B6C20;
extern V_802B6C20 effectSourcePoints;
extern s16 D_00216C40;
s32 queuePointEffect(void *, s32, s16);
void playSweepSlotSound(void *, s32);
void playTableSound(void *, s32);
void runSweepHandler(void *, void *);

void func_802B6C20(O_802B6C20 *arg0, s32 arg1, A_802B6C20 *arg2) {
    if (arg1 == 3) {
        u8 state = arg0->unk51;
        f32 value = *(f32 *)0x216B44;
        arg0->unk51 = state + 1;
        arg0->unk30 = arg0->unk2C = value;
        arg0->unk84 = effectSourcePoints;
        if (!(arg0->unk50 & 4)) {
            playTableSound(arg0, 0x3F);
            arg0->unk50 |= 4;
        }
    } else if (arg1 == 2) {
        runSweepHandler(arg0, arg2);
        {
            f32 value = *(f32 *)0x216B48;
            u8 state = arg0->unk51;
            arg0->unk51 = state + 1;
            arg0->unk30 = arg0->unk2C = value;
        }
        playSweepSlotSound(arg0, 2);
        arg0->unk84 = effectSourcePoints;
    } else if (arg1 == 0) {
        E_802B6C20 *e = &arg2->unk0->unk1C[arg2->unk4->unk8];
        arg0->unk84.x = ((f32 (*)(f32, f32))sqrtf)(__builtin_sqrtf(e->x * e->x + e->z * e->z), -e->y);
        arg0->unk84.y = ((f32 (*)(f32, f32))sqrtf)(-e->x, -e->z);
        arg0->unk84.z = 0.0f;
        arg0->unk50 |= 4;
        arg0->unk6C = effectSourcePoints;
        playSweepSlotSound(arg0, 2);
        {
            u8 state = arg0->unk51;
            f32 value = *(f32 *)0x216B4C;
            s32 temp = D_00216C40;
            arg0->unk51 = state + 1;
            arg0->unk30 = arg0->unk2C = value;
            arg0->unk1C = queuePointEffect(arg0->unk54, 0x7F, temp);
        }
    }
    arg0->unk90 = arg0->unk6C;
}



