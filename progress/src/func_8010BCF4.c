extern void *gPlayerActor;

void func_8010BCF4(void *arg0) {
    char *temp_a1;

    temp_a1 = *(char **)((char *)gPlayerActor + 0x10C);
    if (*(s16 *)((char *)(*(void **)(temp_a1 + 0x30)) + (*(s16 *)(temp_a1 + 4)) * 0x38 + 0x2E) == 1) {
        if (*(s16 *)(temp_a1 + 0x16) < *(s32 *)((char *)arg0 + 0x60)) {
            *(s8 *)((char *)arg0 + 0x64) = 1;
        } else {
            *(s8 *)((char *)arg0 + 0x64) = 0;
        }
    } else if (*(u16 *)(temp_a1 + 0x1C) & 2) {
        *(s8 *)((char *)arg0 + 0x64) = 1;
    } else {
        *(s8 *)((char *)arg0 + 0x64) = 0;
    }
    *(s32 *)((char *)arg0 + 0x60) = *(s16 *)(*(char **)((char *)gPlayerActor + 0x10C) + 0x16);
}
