extern u32 randomInt(void);
/* Returns value about one time in three (when a random roll is divisible by 3), otherwise -1. */ s16 pickValueOneInThree(s16 value) { s32 roll=(s32)randomInt(); if (roll == (roll / 3) * 3) return value; return -1; }
