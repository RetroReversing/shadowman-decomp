typedef struct { f32 x, y, z; } V3_4AD4;
typedef struct { f32 x, y, z, w; } E_4AD4;
typedef struct { u8 pad0[0x1C]; E_4AD4 *entries; } T_4AD4;
typedef struct { u8 pad0[8]; u16 index; } I_4AD4;
typedef struct { T_4AD4 *table; I_4AD4 *info; } A_4AD4;
typedef struct {
    u8 pad0[0x2C];
    f32 unk2C;
    f32 unk30;
    u8 pad34[0x1C];
    u8 flags;
    u8 state;
    u8 pad52[0x1A];
    V3_4AD4 unk6C;
    u8 pad78[0xC];
    V3_4AD4 unk84;
} O_4AD4;
extern V3_4AD4 effectSourcePoints;
void playSweepSlotSound(void *, s32);
void playTableSound(s32, s32);
void runSweepHandler(s32, void *);

void func_802B4AD4(O_4AD4 *arg0, s32 arg1, A_4AD4 *arg2) {
    if (arg1 == 3) {
        u8 state = arg0->state;
        f32 value = *(f32 *)0x216A94;
        arg0->state = state + 1;
        arg0->unk30 = arg0->unk2C = value;
        arg0->unk84 = effectSourcePoints;
        playTableSound((s32)arg0, 0x2D);
    } else if (arg1 == 2) {
        runSweepHandler((s32)arg0, arg2);
        {
            f32 value = *(f32 *)0x216A98;
            u8 state = arg0->state;
            arg0->state = state + 1;
            arg0->unk30 = arg0->unk2C = value;
        }
        playTableSound((s32)arg0, 0x2D);
        arg0->unk84 = effectSourcePoints;
    } else if (arg1 == 0) {
        E_4AD4 *e = &arg2->table->entries[arg2->info->index];
        arg0->unk84.x = ((f32 (*)(f32, f32))sqrtf)(__builtin_sqrtf(e->x * e->x + e->z * e->z), -e->y);
        arg0->unk84.y = ((f32 (*)(f32, f32))sqrtf)(-e->x, -e->z);
        arg0->unk84.z = 0.0f;
        arg0->flags |= 4;
        arg0->unk6C = effectSourcePoints;
        playSweepSlotSound(arg0, 2);
        {
            u8 state = arg0->state;
            f32 value = *(f32 *)0x216A9C;
            arg0->state = state + 1;
            arg0->unk30 = arg0->unk2C = value;
        }
        playTableSound((s32)arg0, 0x2D);
    }
}


