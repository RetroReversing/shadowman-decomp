/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80296878();
extern char D_200468[];
extern char effectPartTexTable[];

void func_80296840(s32 arg0, s32 arg1) {
  char *__repair_entry_var_a2;
    s32 var_a1;
    char *var_a3;
    u32 var_t0;
    s32 temp_v1;
    s32 temp_v0;
    s32 entry_base;
    char *var_a2;

    s32 enabled = 1;
    /*__repair_loop_weight*/    for (;;) {
        { var_t0 = 0; }
        if (!(0)) {
            break;
        }
    }
    loop_goto_2:
    {
 var_a2 = D_200468;
    var_a3 = effectPartTexTable;
    }
    if (0)
    {
        goto loop_goto_2;
    }
loop_1:
    temp_v1 = (*(s16 *)((char *)(var_a2) + 4));
    (*(s32 *)((char *)(var_a3) + 0)) = (s32) (*(s32 *)((char *)(var_a2) + 8));
    (*(s32 *)((char *)(var_a3) + 4)) = (s32) temp_v1;
    { if (temp_v1 != 0) {
        (*(s8 *)((char *)(var_a3) + 0xD)) = enabled;
    } else {
        (*(s8 *)((char *)(var_a3) + 0xD)) = 0;
    } }
    do { var_a1 = 0; } while (0);
    if ((*(s16 *)((char *)(var_a2) + 4)) > 0) {
        s32 temp_v1_a1;

        loop_goto_1:
        {
do{
            temp_v0 = var_a1 * 4;}while(0);
            do { var_a1 += 1; } while (0);
            entry_base = (*(s32 *)((char *)(var_a2) + 8));
            temp_v1_a1 = var_a1 < *(s16 *)(var_a2 + 4);
            *(s32 *)(temp_v0 + entry_base) = 0;
        }
        if (temp_v1_a1)
        {
            goto loop_goto_1;
        }
    }
    var_a2 += 0xC;
    do { var_t0 += 1; } while (0);
    var_a3 += 0x10;
    if (var_t0 >= 0x28U) {
        return;
    }
    goto loop_1;
}

