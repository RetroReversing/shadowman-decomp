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

void func_80115EA4(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s3;

    if (*(s32 *)D_80027790 == 0) {
        var_s3 = -1;
        __osTimerServicesInit();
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
        }
        temp_v0_2 = __osDisableInt();
        *(s32 *)D_80027790 = 1;
        *(void **)(D_80027790 + 8) = D_80050320;
        *(void **)(D_80027790 + 0xC) = D_80050320;
        *(void **)(D_80027790 + 4) = D_8004F0F0;
        *(s32 *)(D_80027790 + 0x10) = 0;
        *(s32 *)(D_80027790 + 0x14) = 0;
        *(s32 *)(D_80027790 + 0x18) = 0;
        func_80116790(D_8004F0F0, 0, D_116010, D_80027790);
        func_80115D60();
        func_801171A0(D_8004F0F0);
        __osRestoreInt(temp_v0_2);
        if (var_s3 != -1) {
            func_80117040(0, var_s3);
        }
    }
}
