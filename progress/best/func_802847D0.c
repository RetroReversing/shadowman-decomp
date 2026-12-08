typedef struct { f32 x, y, z; } Vec802847D0;
typedef struct { u8 pad0[0x18]; Vec802847D0 rot; Vec802847D0 pos; } Actor802847D0;
typedef struct { u8 pad0[0x38]; u8 unk38; u8 pad39[0xB]; s32 flags; u8 pad48[0x54]; s16 unk9C; s16 unk9E; u8 padA0[2]; s16 unkA2; u8 padA4[4]; s16 unkA8; u8 padAA[6]; Vec802847D0 unkB0; Vec802847D0 unkBC; } State802847D0;
extern Actor802847D0 *D_8006A4FC;
extern State802847D0 *D_8007AFF8;
u32 func_80113AD0(void);
void func_8027003C(void);
void func_8027006C(void);
void func_80284A00(void);
void func_8023B714(void *, void *, void *);
void func_8023A0DC(f32, f32, f32, void *, void *);
void func_80272830(void *, void *, s32, s32, s32, s32);

void func_802847D0(void) {
    f32 mtx[12];
    Vec802847D0 v;
    State802847D0 *state;
    Actor802847D0 *actor;
    u32 i;

    func_8027003C();
    D_8007AFF8->flags |= 4;
    D_8007AFF8->unkB0.x = D_8006A4FC->pos.x;
    D_8007AFF8->unkB0.y = D_8006A4FC->pos.y;
    D_8007AFF8->unkB0.z = D_8006A4FC->pos.z;
    D_8007AFF8->unk9C = 500;
    D_8007AFF8->unkBC.x = D_8006A4FC->pos.x;
    D_8007AFF8->unkBC.y = D_8006A4FC->pos.y;
    D_8007AFF8->unkBC.z = D_8006A4FC->pos.z;
    D_8007AFF8->unk9E = 800;
    D_8006A4FC->rot.x = 0.0f;
    D_8006A4FC->rot.y = (s32)func_80113AD0() % 360;
    D_8006A4FC->rot.z = 0.0f;
    func_8023B714(&D_8006A4FC->rot, mtx, &D_8006A4FC->pos);
    func_8023A0DC(0.0f, 0.0f, (s32)func_80113AD0() % D_8007AFF8->unk9C, &v, mtx);
    D_8007AFF8->unkA2 = 1;
    D_8007AFF8->unkA8 = 1;
    D_8006A4FC->rot.y = (s32)func_80113AD0() % 360;
    D_8007AFF8->flags &= ~2;
    D_8007AFF8->unkA2 = (func_80113AD0() & 0x1F) + 0x1F;
    func_80284A00();
    if (D_8007AFF8->unk38 != 0) {
        state = D_8007AFF8;
        do { actor = D_8006A4FC;
        i = 0;
        do {
            func_80272830(&D_8006A4FC->pos, &D_8006A4FC->rot, 0x1C, 0, 0, 0);
            i++;
        } while (D_8007AFF8->unk38 >= i); } while (0);
        D_8007AFF8->unk38 = 1;
        D_8006A4FC = actor;
        D_8007AFF8 = state;
    }
    func_8027006C();
}
