s32 func_80113AD0();
void func_8023A0DC(f32, f32, f32, f32 *, void *);
void func_8023B714(f32 *, f32 *, f32 *);
void func_802776D8();
typedef struct { u8 pad0[0x18]; f32 unk18; f32 unk1C; f32 unk20; f32 unk24; } S6A4FC;
typedef struct { u8 pad0[0x2C]; u16 unk2C; u8 pad2E[0xD]; u8 unk3B; u8 pad3C[0x34]; f32 pos[3]; u8 pad7C[0x14]; s16 unk90; u8 pad92[0xC]; s16 unk9E; s16 unkA0; u8 padA2[0x1A]; f32 base[3]; } S7AFF8;
extern S6A4FC *D_8006A4FC;
extern S7AFF8 *D_8007AFF8;

void func_80290320(void) {
    f32 mtx[12];
    f32 out[3];

    D_8006A4FC->unk18 = 0;
    D_8006A4FC->unk1C = func_80113AD0() % 360;
    D_8006A4FC->unk20 = 0;
    func_8023B714(&D_8006A4FC->unk18, mtx, &D_8006A4FC->unk24);
    func_8023A0DC(0.0f, 0.0f, (s32)((u32)func_80113AD0() % (u32)D_8007AFF8->unk9E), out, mtx);
    D_8007AFF8->pos[0] = D_8007AFF8->base[0] + out[0];
    D_8007AFF8->pos[1] = D_8007AFF8->base[1] + out[1];
    D_8007AFF8->pos[2] = D_8007AFF8->base[2] + out[2];
    D_8007AFF8->unk90 = 1;
    D_8007AFF8->unkA0 = (func_80113AD0() & 0xF) + 7;
    func_802776D8(D_8007AFF8->unk3B);
    D_8006A4FC->unk1C = D_8007AFF8->unk2C;
}
