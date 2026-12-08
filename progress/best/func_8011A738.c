typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Entry;
s16 func_8011A160(void *, s32, s32, s32, void *);
s16 func_8011A334(Entry *, void *, s32, s16 *, void *);
extern s16 D_8002882E;
extern Entry D_800288D4[];
extern u16 D_800506B0[];

s32 func_8011A738(u8 *arg0) {
    s16 index;
    s16 i;
    s16 *flag;
    Entry *entry;
    flag = &D_8002882E;
    do { do { entry = D_800288D4; } while (0); } while (0);

    if (*flag == 0) {
        *flag = 1;
        if (func_8011A160(arg0 + 0x18, 6, 0x10, 0, arg0) <= 0) {
            goto fail;
        }
        do { do { entry->unkC += 0x60; } while (0); } while (0);
        for (i = 0; i < 16; i++) {
            D_800506B0[i] = ((u16 *)(arg0 + 0x18))[i];
        }
        while (entry->unk0 != 0) {
            do { entry++; } while (0);
        }
    } else {
        if (func_8011A334(entry, arg0 + 0x18, 0x10, &index, arg0) != 0x10) {
            return -1;
        }
        entry = &D_800288D4[index];
        for (i = 0; i < 16; i++) {
            u16 sum;
            u16 temp;
            temp = D_800506B0[i];
            sum = ((u16 *)(arg0 + 0x18))[i] + temp;
            D_800506B0[i] = ((u16 *)(arg0 + 0x18))[i] = sum;
        }
    }
    if (func_8011A334(entry, arg0 + 0xB8, 0x100, &index, arg0) != 0x100)
    {
fail:
    return -1;
    }
    return 1;
}
