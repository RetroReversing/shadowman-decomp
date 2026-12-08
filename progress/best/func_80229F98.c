#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8022954C(s32 *);
s32 func_8022961C(s32 *, void *);
s32 func_802299E8(void *, f32);
void *func_80229BF8(s32 *);
void *func_80229EDC(void *, void *);
void *func_80229F2C(void *, void *);
s32 func_8022A3B4(s32 *, s16, s16, s32, void *, s32);
s32 func_8022A7EC(s32 *, s32, s16);
s32 func_8022A984(s32 *, s32, s16);
extern s32 D_80058F08;
extern s32 D_800590C0;
extern s32 D_800596B0;

void *func_80229F98(void) {
    s32 *hoist_D_800596B0;
    s32 (*temp_v0)(s32 *);
    s32 (*temp_v0_2)(s32 *);
    f32 var_a1;
    s16 var_a2;
    s32 var_v0_2;
    u16 temp_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s1;
    void *var_v0;
    void *var_v0_entry;

    var_s1 = NULL;
    hoist_D_800596B0 = &D_800596B0;
    if (!((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0x800) || ((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) = (u16) ((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0xF7FF), var_v0_entry = NULL, (func_80229BF8(hoist_D_800596B0) != NULL))) {
        temp_s0 = (*(void **)((s8 *)hoist_D_800596B0 + 0x28));
        if (temp_s0 != NULL) {
            temp_v0 = (*(s32 (**)(s32 *))((s8 *)temp_s0 + 0x18));
            if (temp_v0 != NULL) temp_v0(hoist_D_800596B0);
            if ((*(s32 *)((s8 *)temp_s0 + 4)) != 0) {
                var_s1 = (*(void **)((s8 *)temp_s0 + 8));
                if (!((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0x80)) {
                    if (D_800590C0 & 0x40800) var_s1 = func_80229F2C(temp_s0, var_s1);
                    else if (D_800590C0 & 0x80400) var_s1 = func_80229EDC(temp_s0, var_s1);
                    (*(void **)((s8 *)temp_s0 + 8)) = var_s1;
                    if ((D_800590C0 & 0x4000) && !((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0x80) && !((*(u8 *)((s8 *)temp_s0 + 0x14)) & 1)) func_8022954C(hoist_D_800596B0);
                    if (!((*(u16 *)((s8 *)var_s1 + 0x1E)) & 0x80)) {
                        if ((D_800590C0 & 0x9000) && !((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0x80)) do { func_8022961C(hoist_D_800596B0, var_s1); } while (0);
                        temp_a0 = (*(void **)((s8 *)var_s1 + 0x28));
                        if (temp_a0 != NULL) {
                            u8 *g58;
                            if ((*(u16 *)((s8 *)temp_a0 + 8)) & 0x10) {
                                g58 = (u8 *) &D_80058F08;
                                if ((*(s32 *)((s8 *)g58 + 0x1A8)) & 0x10200) func_802299E8(temp_a0, -(*(f32 *)((s8 *)temp_a0 + 0xC)));
                                var_v0_2 = (*(s32 *)((s8 *)g58 + 0x1A8));
                            } else {
                                u8 *g58_else;
                                g58_else = (u8 *) &D_80058F08;
                                if ((*(s32 *)((s8 *)g58_else + 0x1B8)) & 0x10200) func_802299E8(temp_a0, -(*(f32 *)((s8 *)temp_a0 + 0xC)));
                                var_v0_2 = (*(s32 *)((s8 *)g58_else + 0x1B8));
                            }
                            if (var_v0_2 & 0x20100) {
                                temp_a0_2 = (*(void **)((s8 *)var_s1 + 0x28));
                                func_802299E8(temp_a0_2, (*(f32 *)((s8 *)temp_a0_2 + 0xC)));
                            }
                            if (D_800590C0 & 1) {
                                var_a1 = (*(f32 *)((s8 *)(*(void **)((s8 *)var_s1 + 0x28)) + 0xC));
                                func_802299E8((*(void **)((s8 *)var_s1 + 0x28)), var_a1);
                            } else if (D_800590C0 & 2) {
                                var_a1 = -(*(f32 *)((s8 *)(*(void **)((s8 *)var_s1 + 0x28)) + 0xC));
                                func_802299E8((*(void **)((s8 *)var_s1 + 0x28)), var_a1);
                            }
                        }
                    }
                }
            }
            if ((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0x100) {
                func_8022A7EC(hoist_D_800596B0, (*(s32 *)((s8 *)temp_s0 + 0xC)), (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)));
                func_8022A3B4(hoist_D_800596B0, (*(s16 *)((s8 *)temp_s0 + 0x10)), (*(s16 *)((s8 *)temp_s0 + 0x12)), (*(s32 *)((s8 *)temp_s0 + 4)), var_s1, (s32) (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)));
                var_a2 = (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38));
              func_8022A984(hoist_D_800596B0, (*(s32 *)((s8 *)temp_s0 + 0)), var_a2);
            } else {
                func_8022A7EC(hoist_D_800596B0, (*(s32 *)((s8 *)temp_s0 + 0xC)), 0);
                func_8022A3B4(hoist_D_800596B0, (*(s16 *)((s8 *)temp_s0 + 0x10)), (*(s16 *)((s8 *)temp_s0 + 0x12)), (*(s32 *)((s8 *)temp_s0 + 4)), var_s1, 0);
                var_a2 = 0;
              func_8022A984(hoist_D_800596B0, (*(s32 *)((s8 *)temp_s0 + 0)), var_a2);
            }
        }
        temp_s0_2 = (*(void **)((s8 *)hoist_D_800596B0 + 0x30));
        if ((temp_s0_2 != NULL) && ((*(u16 *)((s8 *)hoist_D_800596B0 + 0x36)) & 0x100)) {
            temp_s1 = (u16) (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38));
            (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)) = (s16) (0xFF - temp_s1);
            temp_v0_2 = (*(s32 (**)(s32 *))((s8 *)temp_s0_2 + 0x18));
            if (temp_v0_2 != NULL) temp_v0_2(hoist_D_800596B0);
            func_8022A7EC(hoist_D_800596B0, (*(s32 *)((s8 *)temp_s0_2 + 0xC)), (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)));
            func_8022A3B4(hoist_D_800596B0, (*(s16 *)((s8 *)temp_s0_2 + 0x10)), (*(s16 *)((s8 *)temp_s0_2 + 0x12)), (*(s32 *)((s8 *)temp_s0_2 + 4)), (*(void **)((s8 *)temp_s0_2 + 8)), (s32) (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)));
            func_8022A984(hoist_D_800596B0, (*(s32 *)((s8 *)temp_s0_2 + 0)), (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)));
            (*(s16 *)((s8 *)hoist_D_800596B0 + 0x38)) = (s16) temp_s1;
        }
        var_v0 = func_80229BF8(hoist_D_800596B0);
    }
    return var_v0;
}
