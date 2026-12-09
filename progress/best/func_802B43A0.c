f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8023F58C(void *, void *, void *);
s32 func_8023F818(void *, f32);
s32 func_8023FA1C(void *, void *, void *);
s32 func_8025D960(void *);
s32 func_80299D50(s32, s32, s32, f32, f32, s32);
s32 func_802A6448(void *);
s32 func_802A6508(void *, s32);
s32 func_802A6808();
typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 w, x, y, z; } Quat;
typedef struct { char pad0[0x24]; Vec3 v24; } D75568_t;
extern D75568_t D_80075568;
extern Vec3 D_80036B1C;
extern f32 D_8007DB8C;
typedef struct {
    char pad0[0x2C];
    f32 m2C;
    f32 m30;
    char pad34[0x1C];
    u8 m50;
    s8 m51;
    char pad52[2];
    Vec3 v54;
    char pad60[0xC];
    Vec3 v6C;
    char pad78[0xC];
    Vec3 v84;
    Vec3 v90;
} Rec;
void func_802B43A0(void *arg0) {
    f32 staged_value;
    Vec3 sp18;
    Vec3 sp28;
    Vec3 sp38;
    Vec3 sp48;
    Quat sp58;
    Vec3 *p18;
    f32 temp_fs0;
    f32 temp_fs0f;
    f32 temp_fs1f;
    f32 temp_fv1_2;
    f32 temp_fv0_1;
    s8 temp_s1;
    u32 var_s0;
    Rec *r = (Rec *)arg0;

    temp_s1 = r->m51;
    if (temp_s1 == 0) {
        func_802A6808();
        r->v84.x = r->v84.x + r->v90.x;
        r->v84.y = r->v84.y + r->v90.y;
        r->v84.z = r->v84.z + r->v90.z;
        if (r->m50 & 2) {
            { long long phantom_wide = temp_s1; }
            sp38.x = D_80075568.v24.x - r->v54.x;
            sp38.y = D_80075568.v24.y - r->v54.y;
            sp38.z = D_80075568.v24.z - r->v54.z;
            sp48 = r->v6C;
            func_8025D960(&sp48);
            func_8023FA1C(&sp48, &sp38, &sp58);
            do { func_8023F818(&sp58, 0.9992f);
            func_8023F58C(&sp58, &sp48, &r->v6C); } while (0);
            temp_fv0_1 = *(f32 *)(*(u8 **)0x217BD4 + 0x1C);
            r->v6C.x = r->v6C.x * temp_fv0_1;
            r->v6C.y = r->v6C.y * temp_fv0_1;
            r->v6C.z = r->v6C.z * temp_fv0_1;
        }
        goto block_7;
    }
    if (temp_s1 == 1) {
        do { { long long phantom_wide2 = temp_s1; }
        sp28 = r->v54; } while (0);
        staged_value = sp28.x - 2.0f * r->v6C.x;
        sp28.x = staged_value;
        staged_value = sp28.y - 2.0f * r->v6C.y;
        sp28.y = staged_value;
        staged_value = sp28.z - 2.0f * r->v6C.z;
        sp28.z = staged_value;
        temp_fs1f = *(f32 *)0x216A70;
        temp_fs0f = *(f32 *)0x216A6C;
        temp_fv1_2 = *(f32 *)0x216A74;
        var_s0 = 0;
        p18 = &sp18;
        func_80299D50(0x46, (s32)&sp28, (s32)&D_80036B1C, 8.0f, func_8022EC3C(temp_fv1_2) + temp_fv1_2, temp_s1);
        do {
            sp18 = sp28;
            sp18.x = sp18.x + func_8022EBE8(temp_fs0f);
            sp18.y = sp18.y + func_8022EBE8(temp_fs0f);
            sp18.z = sp18.z + func_8022EBE8(temp_fs0f);
            var_s0 += 1;
            temp_fs0 = func_8022EC3C(*(f32 *)0x216A78) + temp_fs1f;
            func_80299D50(0x46, (s32)p18, (s32)&D_80036B1C, temp_fs0, func_8022EC3C(*(f32 *)0x216A7C) + temp_fv1_2, 1);
        } while (var_s0 < 3U);
        r->m51 = (u8)r->m51 + 1;
        goto block_7b;
    }
    goto block_8;
block_7:
block_7b:
    temp_fs0 = r->m30 - D_8007DB8C;
    goto block_9;
block_8:
    temp_fs0 = r->m30 - D_8007DB8C;
block_9:
    r->m30 = temp_fs0;
    if (temp_fs0 <= 0.0f) {
        r->m30 = 0.0f;
    }
    if (r->m30 <= 0.0f) {
        if (r->m51 == 0) {
            r->v84 = D_80036B1C;
            r->m51 = (u8)r->m51 + 1;
            r->m2C = *(f32 *)0x216A80;
            r->m30 = *(f32 *)0x216A80;
            func_802A6508(r, 0x2D);
            return;
        }
        func_802A6448(r);
    }
}
