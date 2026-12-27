/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 queueSoundWithPan();
s32 musicCueReached();
s32 randomInt();
s32 playStepperEffect();
s32 getOverlayStateWord();
s32 dispatchSlotHandler();
extern char gLevelInfo[];
extern s32 currentLevel;
extern f32 gMotionStep;
extern s16 D_8007551C;
extern u16 gEffectFlags;
extern char stepperSoundOrigin[];
extern s32 gLevelTargetReady;
extern u8 D_8007DB7F;

/* Per-frame stepper ambience: when the level's stepper entry is idle, plays a random step sound from a set of three
 * and the stepper effect once the motion counter has run out. */
void updateStepperAmbience(void) {
    char *levelInfoBase;
    s32 soundId;
    s32 rnd;
    s32 motionDone;
    s32 pick;
    s32 temp;

    if (!(gEffectFlags & 4)) {
        if (gLevelTargetReady != 0) {
            levelInfoBase = gLevelInfo;
            if (M2C_FIELD(((currentLevel * 0x34) + levelInfoBase), s16 *, 8) == 0) {
                motionDone = dispatchSlotHandler(2, (s32) -(gMotionStep * *(f32 *)0x2186F0));
                if ((musicCueReached() == 0) && (getOverlayStateWord(2) < 0x1388) && (getOverlayStateWord(2) >= 0xFA1)) {
                    rnd = randomInt();
                    pick = rnd % 3;
                    if (pick != 1) {
                        if (pick < 2) {
                            soundId = 0x29;
                            if (pick != 0) {

                            } else {
                                goto block_15;
                            }
                        } else {
                            soundId = 0x2B;
                            if (pick != 2) {

                            } else {
                                goto block_15;
                            }
                        }
                    } else {
                        rnd = rnd / 3;
                        soundId = 0x2A;
block_15:
                        queueSoundWithPan(soundId, 0x3F, 0x7FFF);
                    }
                }
                if ((motionDone == 0) && (D_8007DB7F == 0) && (D_8007551C != 0x66)) {
                    playStepperEffect(stepperSoundOrigin, 0xA, -1);
                }
            }
        } else {
            dispatchSlotHandler(2, (s32) (gMotionStep * *(f32 *)0x2186F4));
        }
    }
}
