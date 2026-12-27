extern float gSweepLimit;
/* Returns nonzero when the global effect value is above 120.0f. */ int isEffectValueOverLowLimit(void) { float value = gSweepLimit; return *(float*)0x20DEBC < value; }
