extern const s8 gStepperSoundSlotMap[];
extern u8 gStepperSoundSlot;
void queueStepperSound(s32,s16,s32,s32);
/* Plays the stepper sound selected by the current slot, centred at full volume. */ void playCurrentStepperSound(void) { queueStepperSound(0, gStepperSoundSlotMap[gStepperSoundSlot], 0, 127); }
