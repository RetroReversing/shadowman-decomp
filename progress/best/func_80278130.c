/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8010B5CC(s32, s32);                      /* extern */
M2C_UNK func_8010B5DC(void *);                      /* extern */
M2C_UNK func_8010B800(void *);                      /* extern */
s16 func_8010BABC(M2C_UNK);                         /* extern */
M2C_UNK func_8010BF6C(void *);                      /* extern */
M2C_UNK func_8010C0E8(void *);                      /* extern */
s16 func_8010C8C8(void *, f32);                 /* extern */
M2C_UNK func_8010CDA8(void *, void *);              /* extern */
M2C_UNK func_8010D13C(); /* extern */
void func_8010D1A0(void *);              /* extern */
M2C_UNK func_8010D6D8(M2C_UNK *, M2C_UNK *, u16 *); /* extern */
M2C_UNK *func_8010D6F8(void *, M2C_UNK *, u16);     /* extern */
M2C_UNK func_8010E7D8(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8011BA20(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8023B094(void *);                      /* extern */
s32 func_8026E2F4(M2C_UNK);                         /* extern */
s32 func_8026F8FC();                                /* extern */
M2C_UNK func_80270090();    /* extern */
M2C_UNK func_80270E5C();               /* extern */
M2C_UNK func_80272260();                            /* extern */
M2C_UNK func_80276050(void *);                      /* extern */
M2C_UNK *func_802D2180(void *);                     /* extern */
extern u8 D_209890[];
extern u16 D_800273F2;
extern u16 D_800273F6;
extern M2C_UNK D_80031460;
extern M2C_UNK D_80031544;
extern M2C_UNK D_80031594;
extern M2C_UNK D_800315E4;
extern M2C_UNK D_80031730;
extern M2C_UNK D_800317B8;
extern M2C_UNK D_8003188C;
extern s32 D_800458F0;
extern s16 D_8004EC28;
typedef struct { s32 unk00; u8 active; } ActorEventState;
extern ActorEventState D_8004EC80;
extern M2C_UNK D_8004EC88;
extern M2C_UNK D_80052770;
extern u16 D_80052776;
extern void *D_8005E9F0;
extern void *D_8006A4FC;
extern s32 D_80074BB0;
extern void *D_8007AFF8;
extern void *D_8007B0C0;
extern u32 jtbl_214318[];
extern u8 D_203D80[];
extern s32 D_800313F0;

void func_802745C4(s32, s32, s32, s32);
void func_8023E724(void *, s32, void *, void *);
void *func_8025BA08(void *, void *, s32, void *, s32, void *);
s32 func_80272100(s32);
s32 func_80113AD0(void);
void func_80108AAC(s16, s32, s32);
void func_80271F88(s32, s32);
void func_80274204(s32);
void func_8010D9EC(void *);
void func_80274A90(s32, s32 *, s32);
void func_8010BD70(void *, u16);
u8 func_8010C35C(void *);

struct __rows_D_209890_34 { struct { char p0[0x8]; s16 m8; char pa[0x2a]; } e[1]; };
typedef struct { unsigned char pad_0[59]; unsigned char field_3B; unsigned char pad_3C[8]; int field_44; unsigned char pad_48[56]; float field_80; unsigned char pad_84[14]; unsigned short field_92; unsigned short field_94; } __repair_record_D_8007AFF8;
M2C_UNK *func_80278130(void) {
    f32 transformed[3];
    f32 origin[3];
    M2C_UNK sp38[20];
    u16 sp88;
    M2C_UNK *temp_v0_3;
    M2C_UNK *var_a1;
    s16 temp_v0_2;
    s32 var_v0;
s32 __repair_phase_var_v0;
    u16 temp_v1_3;
    u32 temp_a0;
    u8 temp_a1;
    u8 temp_v1;
    
    ActorEventState *eventState;
    void *temp_a1_2;
    void *temp_v0;

    func_8011BA20(origin, 0, 0xC);
    sp88 = 0;
    if (D_800458F0 == 1) {
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_44 = (s32) (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_44 & ~0x10);
        func_80276050(D_8007AFF8);
        return func_802D2180(D_8006A4FC);
    }
    var_v0 = 2;
    if (M2C_FIELD(M2C_FIELD(D_8005E9F0, M2C_UNK **, 0x14), u8 *, 0x3E) == 2) {
        s32 var_v0_a1;
        if (func_8026E2F4(0x6F) != 0) {
            func_80270E5C();
        }
        M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0xC) = 0;
        M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0xE) = 0;
        M2C_FIELD(M2C_FIELD(D_8006A4FC, M2C_UNK **, 0x64), s16 *, 0x10) = 0;
        func_8023B094(D_8006A4FC);
        temp_v0 = (void *)func_8010B5CC(((__repair_record_D_8007AFF8*)D_8007AFF8)->field_94, ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_92);
        M2C_FIELD(temp_v0, u16 *, 0x40) = (u16) D_800273F2;
        M2C_FIELD(temp_v0, u16 *, 0x48) = (u16) D_800273F6;
        M2C_FIELD(temp_v0, f32 *, 0x20) = *(f32 *)(f32 *)0x214310;
        D_8007B0C0 = temp_v0;
        var_v0_a1 = -1;
        eventState = &D_8004EC80;
        if (eventState->active == 0) {
            if (D_8004EC28 != -1) {
                eventState->active = 1U;
                func_8010D13C(temp_v0, temp_v0 + 0x74, &D_80031460, eventState);
                ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_44 = (s32) (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_44 & ~0x10 & 0xFFFBFFFF);
                func_80270090(2, D_8007AFF8, 0xFFFBFFFF);
                M2C_FIELD(D_8007B0C0, s16 *, 0x28) = func_8010C8C8(D_8006A4FC + 0x24, 2000.0f);
                goto block_8;
            }
            /* Duplicate return node #83. Try simplifying control flow for better match */
            return (M2C_UNK *) var_v0_a1;
        }
block_8:
        ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_44 = (s32) (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_44 & ~0x10);
        func_8010B5DC(D_8007AFF8);
        temp_a1 = ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_3B;
        if ((((u32) (temp_a1 - 0xD) >= 2U) || ((((struct __rows_D_209890_34 *)D_209890)->e[D_80074BB0].m8) == 1)) && (temp_a1 != 0x14)) {
            func_80270E5C(D_209890, temp_a1);
        }
        var_v0_a1 = func_8026F8FC() & 0xFF;
        if (var_v0_a1 != 0) {
            func_80272260();
            if (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_3B != 1) {
                func_8010C0E8(D_8007B0C0);
                func_8010BF6C(D_8007B0C0);
            }
            func_8010B800(D_8007B0C0);
            temp_a1 = ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_3B;
            if ((temp_a1 != 0) && (temp_a1 != 0xE)) {
                if (temp_a1 != 0xD) {
                    temp_v0_2 = func_8010BABC(4);
                    if (((temp_v0_2 & 0xFFFF) != 0xFFFF) && (((__repair_record_D_8007AFF8*)D_8007AFF8)->field_3B != 0x14)) {
                        M2C_FIELD(D_8007B0C0, s16 *, 0x2C) = temp_v0_2;
                        M2C_FIELD(D_8007B0C0, s8 *, 0x140) = 0;
                        func_80270090(0x14, (void *) temp_v0_2);
                    }
                    if ((M2C_FIELD(D_8007B0C0, u8 *, 0x138) != 0) && (temp_a1_2 = M2C_FIELD(D_8007B0C0, M2C_UNK **, 0x104), (M2C_FIELD(temp_a1_2, s32 *, 0xC) != &D_800317B8))) {
                        if (temp_a1_2 != (D_8007B0C0 + 0x74)) {
                            func_8010D1A0(D_8007B0C0);
                            func_8010D13C(D_8007B0C0, D_8007B0C0 + 0xBC, &D_800317B8);
                        }
                    }
                    if (M2C_FIELD(D_8007B0C0, u8 *, 0x128) == 0) {
                        temp_a0 = M2C_FIELD(D_8007B0C0, u32 *, 0x12C);
                        if (temp_a0 < 0x4B0U) {
                            M2C_FIELD(D_8007B0C0, u32 *, 0x12C) = (u32) (temp_a0 + M2C_FIELD(&D_80052770, s32 *, 4));
                        } else {
                            M2C_FIELD(D_8007B0C0, u8 *, 0x128) = 1U;
                        }
                    }
                    if ((M2C_FIELD(&D_8004EC88, s32 *, 0) == D_8006A4FC) || (M2C_FIELD(&D_8004EC88, s32 *, 4) == D_8006A4FC)) {
                        if (M2C_FIELD(D_8007B0C0, M2C_UNK **, 0x104) != (D_8007B0C0 + 0x74)) {
                            temp_v1_3 = M2C_FIELD(D_8007B0C0, u16 *, 0x13E) + D_80052776;
                            M2C_FIELD(D_8007B0C0, u16 *, 0x13E) = temp_v1_3;
                            if ((u32) (temp_v1_3 & 0xFFFF) >= 0x29U) {
                                var_a1 = &D_80031730;
                                sp88 = 0;
                                if ((M2C_FIELD(&D_80031730, f32 *, 4) * M2C_FIELD(&D_80031730, f32 *, 4)) < ((__repair_record_D_8007AFF8*)D_8007AFF8)->field_80) {

                                  func_8010D6D8(sp38, var_a1, &sp88);
                                } else {
                                    func_8010D6D8(sp38, &D_80031544, &sp88);
                                    func_8010D6D8(sp38, &D_80031594, &sp88);
                                    var_a1 = &D_800315E4;
                                  func_8010D6D8(sp38, var_a1, &sp88);
                                }
                                temp_v0_3 = func_8010D6F8(D_8007B0C0, sp38, sp88);
                                if (temp_v0_3 != NULL) {
                                    if (M2C_FIELD(M2C_FIELD(D_8007B0C0, M2C_UNK **, 0x104), s32 *, 0xC) != temp_v0_3) {
                                        func_8010D1A0(D_8007B0C0);
                                        func_8010D13C(D_8007B0C0, D_8007B0C0 + 0xBC, temp_v0_3);
                                    }
                                }
                            }
                        } else {
                            goto block_44;
                        }
                    } else {
                        M2C_FIELD(D_8007B0C0, u16 *, 0x13E) = 0U;
                        goto block_44;
                    }
                }
            } else {
block_44:;
            }
            temp_v1 = ((__repair_record_D_8007AFF8 *)D_8007AFF8)->field_3B;
            /* Decode the known destinations until the overlay's case indices are available. */
            switch (temp_v1 < 0x15U ? jtbl_214318[temp_v1] : 0x802788A4U) {
            case 0x802785C4U:
                func_802745C4(10, 10, 10, 75);
                var_v0_a1 = func_8026E2F4(0x82);
                if (var_v0_a1 != 0)
                    return (M2C_UNK *)var_v0_a1;
                if (M2C_FIELD(D_8007B0C0, u8 *, 0x5C) == 0) {
                    func_8023E724(M2C_FIELD(D_8007AFF8, void **, 0x10C),
                                 M2C_FIELD(D_8007B0C0, u8 *, 0x65), origin, transformed);
                    func_8025BA08(transformed, D_8006A4FC + 0x18, 0x14, NULL, 0, D_203D80);
                    M2C_FIELD(D_8007B0C0, u8 *, 0x5C) = 1;
                    return (M2C_UNK *)1;
                }
                return (M2C_UNK *)(s32)M2C_FIELD(D_8007B0C0, u8 *, 0x5C);
            case 0x8027864CU: {
                void *actor = D_8007AFF8;
                void *animation = M2C_FIELD(actor, void **, 0x10C);
                s16 animationId = M2C_FIELD(animation, s16 *, 4);

                if (animationId == 0xB) {
                    if (!(M2C_FIELD(animation, s16 *, 0x1C) & 2))
                        break;
                    M2C_FIELD(actor, s16 *, 0x5A) = 1;
                    M2C_FIELD(actor, s16 *, 0xA0) += D_80052776;
                    M2C_FIELD(actor, s32 *, 0x44) &= ~0x2000;
                    if (M2C_FIELD(actor, s16 *, 0xA0) < 0x79)
                        break;
                    animationId = 0x10;
                } else if (animationId == 0x10) {
                    if (!(func_80272100(0xD) & 0xFF))
                        break;
                    M2C_FIELD(D_8007AFF8, s16 *, 0xA0) = 0;
                    if (((struct __rows_D_209890_34 *)D_209890)->e[D_80074BB0].m8 == 0) {
                        func_80108AAC(func_80113AD0() & 0x10 ? 0x32 : 0x33, 0x3F, 0x7FFF);
                    }
                    break;
                } else {
                    animationId = 0xB;
                }
                func_80271F88(animationId, 10);
                break;
            }
            case 0x80278740U:
                func_80271F88(0xD, 75);
                func_80274204(2);
                break;
            case 0x8027875CU:
                func_80271F88(0xC, 100);
                return 0;
            case 0x80278770U:
                M2C_FIELD(D_8007AFF8, s32 *, 0x44) &= ~0x8000;
                func_8010D9EC(M2C_FIELD(D_8007B0C0, void **, 0x104));
                break;
            case 0x802787A8U:
                if (M2C_FIELD(D_8007B0C0, u16 *, 0x54) == 0) {
                    M2C_FIELD(D_8007B0C0, u16 *, 0x54) = 1;
                    M2C_FIELD(D_8007B0C0, u16 *, 0x4E) = 0;
                    M2C_FIELD(D_8007B0C0, u16 *, 0x52) = 0;
                }
                func_80274A90(2, &D_800313F0, 2);
                M2C_FIELD(D_8007B0C0, u8 *, 0x5D) = 1;
                break;
            case 0x802787ECU:
                switch (M2C_FIELD(D_8007B0C0, u8 *, 0x140)) {
                case 0:
                    M2C_FIELD(D_8007B0C0, s16 *, 0x28) = -3;
                    M2C_FIELD(D_8007B0C0, u8 *, 0x140)++;
                    /* fall through */
                case 1:
                    func_8010BD70(D_8007B0C0,
                                  M2C_FIELD(M2C_FIELD(D_8007B0C0, void **, 0x68), u16 *, 2));
                    if (func_8010C35C(D_8007B0C0))
                        M2C_FIELD(D_8007B0C0, u8 *, 0x140)++;
                    break;
                case 2:
                    if (M2C_FIELD(D_8007B0C0, u8 *, 1) == 0)
                        func_8010BD70(D_8007B0C0, 8);
                    else
                        func_80270090(2);
                    break;
                }
                /* fall through */
            case 0x802788A4U:
                func_80270090(2);
                break;
            case 0x802788E4U:
                return 0;
            }
            func_8010E7D8(D_8007B0C0, &D_8003188C);
            func_8010CDA8(D_8007AFF8, D_8007B0C0);
            M2C_FIELD(&D_8004EC88, s32 *, 0) = 0;
            __repair_phase_var_v0 = (s32) &D_8004EC88;
            M2C_FIELD((s32) &D_8004EC88, s32 *, 4) = 0;
            /* Duplicate return node #83. Try simplifying control flow for better match */
            return (M2C_UNK *) __repair_phase_var_v0;
        }
        /* Duplicate return node #83. Try simplifying control flow for better match */
        return (M2C_UNK *) var_v0_a1;
    }
    return (M2C_UNK *) var_v0;
}

