s32 func_80109918(void *, s32, s32);
s32 func_80109A1C(s32);
s32 func_8026E4CC(void *, s32, void *);
extern s32 D_8005276C;
extern s32 D_80052770;
extern s32 D_80072C28;

typedef struct { unsigned char pad_0[4]; int field_4; int field_8; } __repair_record_temp_s0;
void func_8024EB78(void *arg0) {
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v1_2;
    void *temp_a2;
    void *temp_s0;
    void *temp_s2;

    if ((D_80072C28 != D_8005276C) && (temp_s2 = *(void **)((s8 *)arg0 + 8), D_80072C28 = D_8005276C, temp_v1 = *(s16 *)((s8 *)temp_s2 + 0x7A), (temp_v1 != 0x7F)) && (temp_v1 == 1)) {
        temp_s0 = *(void **)((s8 *)temp_s2 + 0x6C);
        temp_s1 = *(s32 *)temp_s0;
        temp_a2 = *(void **)((s8 *)(*(void **)((s8 *)temp_s2 + 0x68)) + 0x10);
        if (temp_s1 != temp_v1) {
            switch (temp_s1) {
            case 0:
                *(s32 *)temp_s0 = temp_v1;
                ((__repair_record_temp_s0*)temp_s0)->field_4 = 0x168;
                do { *(f32 *)((s8 *)temp_a2 + 0x1C) = *(f32 *)0x2030BC; } while (0);
                ((__repair_record_temp_s0*)temp_s0)->field_8 = func_80109918((s8 *)temp_s2 + 0x24, 0x7F, 0x17B);
                return;
            case 2:
                goto state_two;
            }
        } else {
            temp_v1_2 = ((__repair_record_temp_s0*)temp_s0)->field_4 - *(s32 *)((s8 *)&D_80052770 + 4);
            ((__repair_record_temp_s0*)temp_s0)->field_4 = temp_v1_2;
            if (temp_v1_2 < 0) {
                *(s32 *)((s8 *)temp_a2 + 0x1C) = 0;
                temp_a0 = ((__repair_record_temp_s0*)temp_s0)->field_8;
                *(s32 *)temp_s0 = 2;
                if (temp_a0 != 0) {
                    func_80109A1C(temp_a0);
                }
                ((__repair_record_temp_s0*)temp_s0)->field_8 = 0;
            }
        }
    }
    return;
state_two:
    func_8026E4CC(temp_s2, 0x7F, temp_a2);
    *(s16 *)((s8 *)temp_s2 + 0x7A) = (s16)temp_s1;
}
