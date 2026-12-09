s32 __osDisableInt(void);
void __osRestoreInt(s32);
void __osTimerServicesInit(void);
void func_80115D60(void);
void func_80116790(void *, s32, void *, void *);
s32 func_80116880(s32);
void func_80116FE0(s32, void *, void *);
void func_80117040(s32, s32);
void func_801171A0(void *);
void osCreateMesgQueue(void *, void *, s32);
extern u8 D_116010[];
extern u8 D_80027790[];
extern u8 D_8004F0F0[];
extern u8 D_80050320[];
extern u8 D_80050340[];
extern u8 D_80050360[];
extern u8 D_80050380[];

void func_80115EA4(s32 arg0_in) {
  s32 arg0;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    u8 *held_D_80027790 = D_80027790;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;

    do {
  arg0 = arg0_in;
  arg0_in = 0; if (*(s32 *)held_D_80027790 == 0) {
        var_s3 = -1;
        do { __osTimerServicesInit(); } while (0);
        osCreateMesgQueue(D_80050320, D_80050340, 5);
        *(s16 *)D_80050360 = 0xD;
        *(s8 *)(D_80050360 + 2) = 0;
        *(s32 *)(D_80050360 + 4) = 0;
        *(s16 *)D_80050380 = 0xE;
        *(s8 *)(D_80050380 + 2) = 0;
        *(s32 *)(D_80050380 + 4) = 0;
        func_80116FE0(7, D_80050320, D_80050360);
        func_80116FE0(3, D_80050320, D_80050380);
        temp_v0 = func_80116880(0);
        if (temp_v0 < arg0) {
            var_s3 = temp_v0;
            func_80117040(0, arg0);
        } else {
            dead_count_0++;
        }
        temp_v0_2 = __osDisableInt();
        *(s32 *)held_D_80027790 = 1;
        *(void **)(held_D_80027790 + 0xC) = D_80050320;
        *(void **)(held_D_80027790 + 8) = D_80050320;
        *(void **)(held_D_80027790 + 4) = D_8004F0F0;
        *(s32 *)(held_D_80027790 + 0x10) = 0;
        *(s32 *)(held_D_80027790 + 0x14) = 0;
        *(s32 *)(held_D_80027790 + 0x18) = 0;
        func_80116790(D_8004F0F0, 0, D_116010, held_D_80027790);
        func_80115D60();
        func_801171A0(D_8004F0F0);
        __osRestoreInt(temp_v0_2);
        if (var_s3 != -1) {
            func_80117040(0, var_s3);
        }
    }        dead_count_1++;
        dead_count_2++;
        dead_count_3++;
        dead_count_4++;
 } while (0);
}
