void *allocParticle(s32 *, s32, s32 *);
extern void *gLevelEmitter;
extern s32 gLevelEmitterParams;
extern s32 levelTarget;
typedef struct { unsigned char pad_0[80]; float field_50; float field_54; unsigned char pad_58[27]; signed char field_73; } __repair_record_p;

/* Controls the level emitter particle. Command 0 spawns it at the level target if it does not exist yet. Command 1 sets its phase when it is idle, and command 2 sets it while the phase is below 2. */
void controlLevelEmitter(s32 command) {
    void *emitter;
    switch ((u32)command) {
    case 0:
        if (gLevelEmitter == 0) {
            emitter = allocParticle(&levelTarget, 0, &gLevelEmitterParams);
            gLevelEmitter = emitter;
            if (emitter) {
                ((__repair_record_p *)emitter)->field_50 = *(f32 *)0x216170;
                ((__repair_record_p *)emitter)->field_54 = *(f32 *)0x216174;
                ((__repair_record_p *)emitter)->field_73 = 0;
                *(s32 *)((s8 *)gLevelEmitter + 0xC) = 0;
                return;
            }
        }
        return;
    case 1:
        if (gLevelEmitter && *(s8 *)((s8 *)gLevelEmitter + 0x73) == 0) {
            *(s8 *)((s8 *)gLevelEmitter + 0x73) = command;
            return;
        }
        break;
    case 2:
        if (gLevelEmitter && *(s8 *)((s8 *)gLevelEmitter + 0x73) < 2) *(s8 *)((s8 *)gLevelEmitter + 0x73) = command;
        break;
    }
}
