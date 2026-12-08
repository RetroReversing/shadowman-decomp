#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 func_80113AD0();
void func_8023A0DC(f32, f32, f32, void *, void *);
s32 func_8023B714(void *, s32 *, void *);
extern void *D_8006A4FC;
extern void *D_8007AFF8;

void func_8027F9B0(void) {
    union {
        unsigned char bytes[64];
        struct { s32 value; } view_sp18;
        struct { unsigned char pad[48]; f32 value; } view_sp48;
        struct { unsigned char pad[52]; f32 value; } view_sp4C;
        struct { unsigned char pad[56]; f32 value; } view_sp50;
    } m2c_initial_frame;
    s32 temp_v0;

    M2C_FIELD(D_8006A4FC, s32 *, 0x18) = 0;
    temp_v0 = func_80113AD0();
    M2C_FIELD(D_8006A4FC, s32 *, 0x20) = 0;
    M2C_FIELD(D_8006A4FC, f32 *, 0x1C) = (f32) (temp_v0 % 360);
    func_8023B714(D_8006A4FC + 0x18, &m2c_initial_frame.view_sp18.value, D_8006A4FC + 0x24);
    func_8023A0DC(0, 0, (f32) (func_80113AD0() % (s16) M2C_FIELD(D_8007AFF8, s16 *, 0x9C)), &m2c_initial_frame.view_sp48.value, &m2c_initial_frame.view_sp18.value);
    M2C_FIELD(D_8007AFF8, f32 *, 0xC8) = (f32) (M2C_FIELD(D_8007AFF8, f32 *, 0xB0) + m2c_initial_frame.view_sp48.value);
    M2C_FIELD(D_8007AFF8, f32 *, 0xCC) = (f32) (M2C_FIELD(D_8007AFF8, f32 *, 0xB4) + m2c_initial_frame.view_sp4C.value);
    M2C_FIELD(D_8007AFF8, f32 *, 0xD0) = (f32) (M2C_FIELD(D_8007AFF8, f32 *, 0xB8) + m2c_initial_frame.view_sp50.value);
    M2C_FIELD(D_8007AFF8, s16 *, 0x90) = 2;
    M2C_FIELD(D_8007AFF8, u16 *, 0xA0) = 0x4BU;
    M2C_FIELD(D_8007AFF8, u16 *, 0xA0) = (u16) (M2C_FIELD(D_8007AFF8, u16 *, 0xA0) + (func_80113AD0() & 0xF));
}

