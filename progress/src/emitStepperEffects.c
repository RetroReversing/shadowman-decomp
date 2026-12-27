typedef struct { f32 x, y, z; } Vec3_3898;
typedef struct { u8 pad0[0x3E]; s16 count; } S_80075518;
typedef struct { u8 pad0[0x18]; Vec3_3898 vel; } P_3898;
typedef struct { u8 pad0[0x72]; u8 unk72; s8 unk73; } A_3898;
u32 randomInt(void);
void setEffectMode(s32, s32, s32, s32, s32);
s32 func_8022DEA0(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void transformPointByMatrix();
P_3898 *spawnPuff();
void spawnStepperSpark();
extern char splashVelocity[];
extern S_80075518 animSlotIndices;
extern char stepperSoundOrigin[];

/* Starts the stepper effect mode once, then each frame spawns dust puffs and sparks at random points on the emitter's matrices. */
void emitStepperEffects(A_3898 *emitter) {
    Vec3_3898 vel;
    Vec3_3898 pos;
    u32 matrixIndex;
    P_3898 *puff;

    if (emitter->unk73 == 0 && !(func_8022DEA0() & 0xFF)) {
        setEffectMode(1, 0xA, 0xFF, 0xFF, 0xFF);
        emitter->unk73 = 1;
    }
    if (emitter->unk72 != 0) {
        if ((s32)randomInt() % 10 >= 2) {
            f32 spread = *(f32 *)0x2160E4;
            vel.x = randomFloatRange(spread);
            vel.y = randomFloatUpTo(*(f32 *)0x2160E8);
            vel.z = randomFloatRange(spread);
            puff = spawnPuff(stepperSoundOrigin, emitter->unk72);
            if (puff != NULL) {
                puff->vel = vel;
            }
        }
        matrixIndex = 0;
        if (animSlotIndices.count != 0) {
            f32 posSpread = *(f32 *)0x2160EC;
            f32 velSpread = *(f32 *)0x2160F0;
            do {
                if ((s32)randomInt() % 10 >= 6) {
                    transformPointByMatrix(&animSlotIndices, matrixIndex, splashVelocity, &pos);
                    pos.x += randomFloatRange(posSpread);
                    pos.y += randomFloatRange(posSpread);
                    pos.z += randomFloatRange(posSpread);
                    vel.x = randomFloatRange(velSpread);
                    vel.z = randomFloatRange(velSpread);
                    vel.y = randomFloatUpTo(*(f32 *)0x2160F4);
                    spawnStepperSpark(&pos, &vel);
                }
                matrixIndex++;
            } while (matrixIndex < animSlotIndices.count);
        }
    }
}
