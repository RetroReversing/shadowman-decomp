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
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */

s32 func_8023B094();
s32 func_8023DF7C();
s32 func_8026E2F4();
s32 func_8027363C();
s32 func_80273BCC();
extern s32 D_2142E8;
extern s32 D_2142F4;
extern s32 D_8002D4B4;
extern s32 D_800312D0;
extern void *D_8006A4FC;
extern void *D_8007AFF8;
extern void *D_8007B0B0;
extern void *D_8007B0B4;

typedef struct { s32 w[3]; } __repair_words3;
typedef struct { s32 w[2]; } __repair_words2;
typedef struct { unsigned char pad_0[144]; short field_90; unsigned char pad_92[8]; short field_9A; unsigned char pad_9C[10]; short field_A6; unsigned char pad_A8[100]; void * field_10C; } __repair_record_D_8007B0B0;
void func_80277BF0(void *arg0) {
    void *p8007B0B0;
    s32 key;
    s32 sp18;
s32 __repair_phase_sp18;
    
    s32 sp20;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 temp_s3;
    
    void *temp_s4;
    void *temp_s4_2;
    void *temp_v1;
    void *temp_v1_2;
    s32 temp_copy;

    if ((func_8026E2F4(0x8A) == 0) && (temp_s4 = (*(void **)((s8 *)arg0 + 8)), ((*(s16 *)((s8 *)temp_s4 + 0x7A)) == 3))) {
        temp_s3 = D_8002D4B4;
        if (temp_s3 == 0)
        {
        p8007B0B0 = D_8007B0B0;
        (*(s32 **)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 0x34)) = &D_800312D0;
        p8007B0B0 = D_8007B0B0;
        (*(s16 *)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 4)) = -1;
        do {
            p8007B0B0 = D_8007B0B0;
            (*(s16 *)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 2)) = -1;
        } while (0);
        p8007B0B0 = D_8007B0B0;
        (*(s16 *)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 0)) = -1;
        func_8023DF7C(D_8007B0B4, (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_10C), 0, 0xA, 0xA, 2);
        temp_v1_2 = (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_10C);
        (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_90) = 0;
        temp_s4_2 = (*(void **)((s8 *)arg0 + 8));
        (*(u16 *)((s8 *)temp_v1_2 + 0x1C)) = (u16) ((*(u16 *)((s8 *)temp_v1_2 + 0x1C)) & 0xFFFD);
        key = (s32) (*(s32 *)((s8 *)temp_s4_2 + 0x2C));
        do { (*(__repair_words3 *)((s8 *)D_8007B0B4 + 0x24)) = *(__repair_words3 *) ((s8 *) temp_s4_2 + 0x24);
        (*(s32 *)((s8 *)D_8007B0B4 + 0)) = (s32) (*(s32 *)((s8 *)temp_s4_2 + 0x24));
        (*(s32 *)((s8 *)D_8007B0B4 + 4)) = (s32) (*(s32 *)((s8 *)temp_s4_2 + 0x28));
        (*(s32 *)((s8 *)D_8007B0B4 + 8)) = key;
        (*(__repair_words2 *)((s8 *)D_8007B0B4 + 0x18)) = *(__repair_words2 *) ((s8 *) temp_s4_2 + 0x18);
        (*(s32 *)((s8 *)D_8007B0B4 + 0x20)) = (s32) (*(s32 *)((s8 *)temp_s4_2 + 0x20)); } while (0);
        func_8023B094(D_8007B0B4);
        D_8006A4FC = D_8007B0B4;
        D_8007AFF8 = D_8007B0B0;
        func_80273BCC();
        (*(s16 *)((s8 *)(*(void **)((s8 *)D_8007B0B4 + 0x64)) + 0xC)) = 0;
        (*(s16 *)((s8 *)(*(void **)((s8 *)D_8007B0B4 + 0x64)) + 0xE)) = 0;
        (*(s16 *)((s8 *)(*(void **)((s8 *)D_8007B0B4 + 0x64)) + 0x10)) = 0;
        func_8023B094(D_8007B0B4);
        (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_A6) = 0x8C;
        (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_9A) = 1;
        (*(s16 *)((s8 *)(*(void **)((s8 *)arg0 + 8)) + 0x7A)) = 0;
        }
        else
        {
            __repair_phase_sp18 = 1;
            if (temp_s3 != __repair_phase_sp18) {
                (*(s16 *)((s8 *)temp_s4 + 0x7A)) = 0;
                return;
            }
            p8007B0B0 = D_8007B0B0; (*(s32 **)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 0x34)) = &D_800312D0;
            (*(s16 *)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 4)) = -1;
            (*(s16 *)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 2)) = -1;
            (*(s16 *)((s8 *)(((__repair_record_D_8007B0B0*)p8007B0B0)->field_10C) + 0)) = -1;
            func_8023DF7C(D_8007B0B4, (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_10C), 1, 0xA, 0xA, 2);
            temp_v1 = (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_10C);
            (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_90) = (s16) temp_s3;
            do { (*(u16 *)((s8 *)temp_v1 + 0x1C)) = (u16) ((*(u16 *)((s8 *)temp_v1 + 0x1C)) & 0xFFFD); } while (0);
            sp18 = (*(s32 *)((s8 *)D_2142E8 + 0));
            sp18 = (*(s32 *)((s8 *)D_2142E8 + 4));
            sp20 = (*(s32 *)((s8 *)D_2142E8 + 8));
            sp28 = (*(s32 *)((s8 *)D_2142F4 + 0));
            sp2C = (*(s32 *)((s8 *)D_2142F4 + 4));
            sp30 = (*(s32 *)((s8 *)D_2142F4 + 8));
            (*(s32 *)((s8 *)D_8007B0B4 + 0x24)) = (s32) (*(s32 *)((s8 *)D_2142E8 + 0));
            (*(s32 *)((s8 *)D_8007B0B4 + 0x28)) = (s32) (*(s32 *)((s8 *)D_2142E8 + 4));
            temp_copy = (s32) (*(s32 *)((s8 *)D_2142E8 + 8));
            (*(s32 *)((s8 *)D_8007B0B4 + 0x2C)) = (s32) (*(s32 *)((s8 *)D_2142E8 + 8));
            (*(s32 *)((s8 *)D_8007B0B4 + 0)) = (s32) (*(s32 *)((s8 *)D_2142E8 + 0));
            (*(s32 *)((s8 *)D_8007B0B4 + 4)) = (s32) (*(s32 *)((s8 *)D_2142E8 + 4));
            (*(s32 *)((s8 *)D_8007B0B4 + 8)) = temp_copy;
            (*(s32 *)((s8 *)D_8007B0B4 + 0x18)) = (s32) (*(s32 *)((s8 *)D_2142F4 + 0));
            (*(s32 *)((s8 *)D_8007B0B4 + 0x1C)) = (s32) (*(s32 *)((s8 *)D_2142F4 + 4));
            (*(s32 *)((s8 *)D_8007B0B4 + 0x20)) = (s32) (*(s32 *)((s8 *)D_2142F4 + 8));
            func_8023B094(D_8007B0B4);
            D_8006A4FC = D_8007B0B4;
            (*(s16 *)((s8 *)(*(void **)((s8 *)D_8007B0B4 + 0x64)) + 0xC)) = 0;
            p8007B0B0 = (*(void **)((s8 *)D_8007B0B4 + 0x64));
            (*(s16 *)((s8 *)(*(void **)((s8 *)D_8007B0B4 + 0x64)) + 0xE)) = 0;
            D_8007AFF8 = D_8007B0B0;
            (*(s16 *)((s8 *)p8007B0B0 + 0x10)) = 0;
            func_8023B094(D_8007B0B4);
            (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_A6) = 0x8C;
            (((__repair_record_D_8007B0B0*)D_8007B0B0)->field_9A) = 2;
            if ((*(s8 *)((s8 *)D_8007B0B4 + 0x71)) != 8) {
                func_8027363C((*(s32 *)((s8 *)D_8007B0B4 + 0x88)), 8);
            }
          (*(s16 *)((s8 *)(*(void **)((s8 *)arg0 + 8)) + 0x7A)) = 0;
        }
    }
}
