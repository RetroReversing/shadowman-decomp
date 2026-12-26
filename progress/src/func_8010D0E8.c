extern unsigned char D_8004EC20[];
extern unsigned char D_8004EC80[];
extern s32 *gPlayerActor;

void func_8010D0E8(s32 arg0) {
    s32 idx;
    s32 flags;
    unsigned char *__base_D_8004EC20;

    __base_D_8004EC20 = D_8004EC20;

    idx = arg0 & 0xFF;
    *(s16 *)(__base_D_8004EC20 + idx * 2) = -1;
    D_8004EC80[idx] = 0;
    flags = gPlayerActor[0x44 / 4];
    flags |= 0x10;
    flags &= ~0x80;
    flags &= ~2;
    gPlayerActor[0x44 / 4] = flags;
}
