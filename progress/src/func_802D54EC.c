s32 playPositionalSound();
extern char D_80045930[];
extern void *stepHeightState;
extern s32 currentLevel;
struct __rows_D_80045930_14 { struct { char p0[0x8]; s32 m8; char pc[0x8]; } e[1]; };
void *func_802D54EC(void *arg0) {
    s32 t = *(s32 *)((char *)arg0 + 0x14);
    switch ((s32) ((u32)t)) {
    case 0:
        ((f32 *)((char *)arg0 + 8))[0] += *(f32 *)stepHeightState;
        ((f32 *)((char *)arg0 + 8))[1] += *((f32 *)stepHeightState + 1);
        ((f32 *)((char *)arg0 + 8))[2] += *((f32 *)stepHeightState + 2);
    case 1:
        playPositionalSound(*(s16 *)((char *)arg0 + 6), (s32)((char *)arg0 + 8), 0);
        break;
    case 2:
        if (*(s32 *)((char *)arg0 + 4) == 0xBA)
            playPositionalSound(*(s16 *)((char *)arg0 + 6), 0, 1);
        else
            playPositionalSound(*(s16 *)((char *)arg0 + 6), 0, 0);
        break;
    case 3:
        if ((u32)(currentLevel - 0x10) < 4) {
            s32 index = *(s32 *)((char *)arg0 + 8);
            playPositionalSound(*(s16 *)((char *)arg0 + 6), (((struct __rows_D_80045930_14 *)D_80045930)->e[index].m8), 0);
        }
        break;
    }
    return (char *)arg0 + 0x18;
}
