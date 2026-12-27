extern float gSweepLimit;
/* Returns nonzero when the global effect value is above 140.0f. */ int isEffectValueOverLimit(void) { float value = gSweepLimit; return *(float*)0x20DEB8 < value; }
