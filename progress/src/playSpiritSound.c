s32 playPositionalSound(s16,s32,s32);
extern const s16 spiritSoundIds[];
/* Plays the sound mapped to a spirit kind at the given origin, skipping kinds with no sound (-1). */ void playSpiritSound(s32 origin,s32 spiritKind){s16 x=spiritSoundIds[spiritKind];if(x!=-1)playPositionalSound(x,origin,0);}
