extern void *gPlayerMotion;
extern void playPositionalSound(s16, void *, s32, s32);

typedef struct { u8 pad[0x14]; s16 cueIndex; } S80246834_A;
typedef struct { u8 pad[4]; void *cues; } S80246834_B;

/* Fires the next animation cue once the entity's progress reaches its threshold: plays the cue's sound and calls its callback, then advances the cue index. */
void fireAnimCueEvents(void *state, void *entity) {
    char *track = *(char **)(*(char **)((char *)state + 0x10) + 0x28);
    s16 cueIndex;
    s32 progress;
    char *cue;
    if (track != 0) {
        gPlayerMotion = entity;
        cueIndex = ((S80246834_A *)state)->cueIndex;
        cue = (char *)((S80246834_B *)track)->cues + cueIndex * 12;
        if (**(u32 **)((char *)state + 0x10) & 4) {
            progress = (s32)*(f32 *)(*(char **)((char *)entity + 0x6C) + 0xC);
        } else {
            progress = *(s32 *)state;
        }
        if (cueIndex < *(s16 *)track) {
            if (progress >= *(s16 *)cue) {
                if (*(s16 *)(cue + 2) != -1) {
                    playPositionalSound(*(s16 *)(cue + 2), (char *)entity + 0x24, 0, progress);
                }
                if (*(void **)(cue + 4) != 0) {
                    ((void (*)(void))*(void **)(cue + 4))();
                }
                *(s16 *)((char *)state + 0x14) += 1;
            }
        }
    }
}
