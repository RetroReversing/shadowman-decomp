typedef struct { unsigned char pad_0[12]; void *scratch; unsigned char pad_10[16]; float fadeStart; unsigned char pad_24[8]; float fadeEnd; float fade; s32 frame; unsigned char pad_38[25]; signed char active; } EffectRecord;
void *allocZeroed(int, int, int);
void updateEffectAnchor(void);

/* Resets an effect record to its starting values and allocates its 0x9C-byte scratch buffer. */
void initEffectRecord(void *record) {
    void *buffer;

    updateEffectAnchor();
    ((EffectRecord *)record)->frame = 0;
    ((EffectRecord *)record)->fadeStart = *(f32 *)0x2166BC;
    ((EffectRecord *)record)->fadeEnd = *(f32 *)0x2166C0;
    ((EffectRecord *)record)->fade = *(f32 *)0x2166C0;
    ((EffectRecord *)record)->active = 0;
    buffer = allocZeroed(0x9C, 2, 0);
    ((EffectRecord *)record)->scratch = buffer;
    if (buffer != NULL) {
        *(s32 *)((s8 *)buffer + 0) = 0;
        *(s32 *)((s8 *)buffer + 0x98) = 0;
    }
}
