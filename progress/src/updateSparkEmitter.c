typedef struct {
    f32 pos[3];
    u8 pad0C[0x40];
    f32 strength;
    u8 pad50[4];
    f32 timer;
    u8 pad58[0x1A];
    u8 index;
    s8 mode;
} EmitterBF94;

typedef struct {
    u8 pad00[9];
    u8 active;
    u8 pad0A[0xA];
    f32 step;
    u8 pad18[0x30];
    u8 activeByIndex[1];
} EmitterStateBF94;

typedef union {
    s32 word;
    u16 half[2];
} SavedStateBF94;

extern SavedStateBF94 activeModelSlot;
extern EmitterStateBF94 pendingLevel;
extern u8 D_80036AF0;
extern void *stepperSoundHandles[];
extern s32 D_800752D0;
extern s16 D_216BDC[];

void *queuePointEffect(EmitterBF94 *, s32, s16);
void releaseSoundEntry(void *);
s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 dispatchSlotHandler(s32, s32);
void transformEffectPoint(s32, f32 *);
void spawnSparkle(f32 *, f32 *, f32, f32, s32);
void *spawnSizedParticle(EmitterBF94 *, f32, f32, u8, u8, u8);

/* Runs one frame of a spark emitter: mode 0 spawns sparks while active, mode 1 fades out and stops. */
void updateSparkEmitter(EmitterBF94 *emitter) {
    f32 velocity[3];
    f32 pos[3];
    EmitterStateBF94 *state;
    void **sounds;
    void *sound;
    f32 spread;
    f32 resetTime;
    f32 stopTime;
    f32 timer;
    s32 mode;
    u32 i;
    u16 saved = activeModelSlot.half[1];

    activeModelSlot.word = -1;
    transformEffectPoint(emitter->index, emitter->pos);
    mode = emitter->mode;
    if (mode == 0)
        goto modeZero;
    if (mode == 1)
        goto modeOne;
    goto restore;

modeZero:
    state = &pendingLevel;
    emitter->timer -= state->step;
    if (emitter->timer <= 0.0f)
        emitter->timer = 0.0f;
    timer = emitter->timer;
    resetTime = *(f32 *)0x215BE4;
    if (timer <= resetTime) {
        if (dispatchSlotHandler(5, -100) == -100 || state->active == 1) {
            D_80036AF0 = 1;
            sounds = stepperSoundHandles;
            if (sounds[emitter->index] == NULL) {
                sounds[emitter->index] = queuePointEffect(emitter, 127, D_216BDC[0]);
            }
            emitter->timer = *(f32 *)0x215BE8;
        } else {
            D_80036AF0 = 0;
            sounds = stepperSoundHandles;
            sound = sounds[emitter->index];
            if (sound != NULL) {
                releaseSoundEntry(sound);
                sounds[emitter->index] = NULL;
            }
            state->activeByIndex[emitter->index] = 0;
            emitter->timer = resetTime;
        }
    }
    if (D_80036AF0 == 0)
        goto restore;
    if (D_800752D0 == 0) {
        if (emitter->strength < *(f32 *)0x215BEC) {
            emitter->strength += *(f32 *)0x215BF0;
            spread = randomFloatUpTo(*(f32 *)0x215BF4) + emitter->strength * *(f32 *)0x215BF8;
            velocity[0] = randomFloatRange(spread);
            velocity[1] = randomFloatRange(spread);
            velocity[2] = randomFloatRange(spread);
            spawnSparkle(emitter->pos, velocity, 0.99f, 5.0f, 2);
        } else {
            spread = *(f32 *)0x215BFC;
            i = 0;
            do {
                velocity[0] = randomFloatRange(spread);
                velocity[1] = randomFloatRange(spread);
                velocity[2] = randomFloatRange(spread);
                spawnSparkle(emitter->pos, velocity, 0.9f, 15.0f, 2);
                i++;
            } while (i < 3);
            if (randomInt() % 10 >= 8) {
                velocity[0] = velocity[2] = 0.0f;
                velocity[1] = randomFloatUpTo(*(f32 *)0x215C00) + *(f32 *)0x215C04;
                spread = *(f32 *)0x215C08;
                pos[0] = emitter->pos[0] + randomFloatRange(spread);
                pos[1] = emitter->pos[1];
                pos[2] = emitter->pos[2] + randomFloatRange(spread);
                spawnSparkle(pos, velocity, 0.9f, 15.0f, 2);
            }
        }
    }
    spawnSizedParticle(emitter, 2.0f, emitter->strength * *(f32 *)0x215C0C, 0xFF, 0x96, 0);
    goto restore;

modeOne:
    if (emitter->strength > 0.0f)
        emitter->strength -= *(f32 *)0x215C10;
    state = &pendingLevel;
    emitter->timer -= state->step;
    if (emitter->timer <= 0.0f)
        emitter->timer = 0.0f;
    sounds = stepperSoundHandles;
    sound = sounds[emitter->index];
    if (sound != NULL) {
        releaseSoundEntry(sound);
        sounds[emitter->index] = NULL;
    }
    timer = emitter->timer;
    stopTime = *(f32 *)0x215C14;
    if (timer <= stopTime) {
        state->activeByIndex[emitter->index] = 0;
        emitter->timer = stopTime;
        emitter->mode = 0;
    }

restore:
    activeModelSlot.word = (s16)saved;
}
