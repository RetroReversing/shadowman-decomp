extern float gSweepLimit;
/* Returns TRUE when the current sweep value at 0x20DEB4 is below gSweepLimit. */ int isSweepBelowLimit(void) { float b = gSweepLimit; return *(float*)0x20DEB4 < b; }
