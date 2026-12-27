s32 playPositionalSound();
extern char effectRequestSlots[];
extern void *stepHeightState;
extern s32 currentLevel;
struct __rows_D_80045930_14 { struct { char p0[0x8]; s32 m8; char pc[0x8]; } e[1]; };
/* Ticks one 0x18-byte sound emitter by its mode: mode 0 first nudges its position by the step height, modes 0-1 play its sound at that position, mode 2 plays it at a fixed range, mode 3 plays it at a per-level point. Returns the next emitter. */ void *tickSoundEmitter(void *emitter) {
    s32 mode = *(s32 *)((char *)emitter + 0x14);
    switch ((s32) ((u32)mode)) {
    case 0:
        ((f32 *)((char *)emitter + 8))[0] += *(f32 *)stepHeightState;
        ((f32 *)((char *)emitter + 8))[1] += *((f32 *)stepHeightState + 1);
        ((f32 *)((char *)emitter + 8))[2] += *((f32 *)stepHeightState + 2);
    case 1:
        playPositionalSound(*(s16 *)((char *)emitter + 6), (s32)((char *)emitter + 8), 0);
        break;
    case 2:
        if (*(s32 *)((char *)emitter + 4) == 0xBA)
            playPositionalSound(*(s16 *)((char *)emitter + 6), 0, 1);
        else
            playPositionalSound(*(s16 *)((char *)emitter + 6), 0, 0);
        break;
    case 3:
        if ((u32)(currentLevel - 0x10) < 4) {
            s32 slot = *(s32 *)((char *)emitter + 8);
            playPositionalSound(*(s16 *)((char *)emitter + 6), (((struct __rows_D_80045930_14 *)effectRequestSlots)->e[slot].m8), 0);
        }
        break;
    }
    return (char *)emitter + 0x18;
}
