typedef struct { unsigned char pad_0[100]; void *field_64; unsigned char pad_68[24]; void *field_80; } Rec568;
typedef struct { unsigned char pad_0[0x48]; void *field_48; void *field_4C; } Rec518;
s32 releaseCacheSlotsByOwner(void *);
extern s32 levelStreamStarted;
extern void *D_80059840;
extern void *D_80059858;
extern void *D_8005985C;
extern void *D_80059860;
extern Rec518 animSlotIndices;
extern Rec568 levelTarget;

/* Releases the level stream's cache slots and clears the started flag, then resets the slot pointers to their initial values. */ void resetLevelStreamSlots(void)
{
  s16 *temp;
    if (levelStreamStarted != 0) {
        releaseCacheSlotsByOwner(levelTarget.field_64);
        releaseCacheSlotsByOwner(animSlotIndices.field_48);
        releaseCacheSlotsByOwner(animSlotIndices.field_4C);
        releaseCacheSlotsByOwner(levelTarget.field_80);
        levelStreamStarted = 0;
        temp = (s16 *)((char *)levelTarget.field_64 + 80);
        *(s16 *)((char *)levelTarget.field_64 + 82) = 0;
        *temp = 0;
    }
    levelTarget.field_64 = D_80059858;
    levelTarget.field_80 = D_80059840;
    animSlotIndices.field_48 = D_8005985C;
    animSlotIndices.field_4C = D_80059860;
}
