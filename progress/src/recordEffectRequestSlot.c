typedef struct { unsigned char pad0[0x170]; s32 value; s32 field_174; } GlobalStruct;
extern GlobalStruct effectRequestSlots;
extern void pushPlayerContext(void);
extern void popPlayerContext(void);
extern void *gPlayerActor;
/* Stores slotValue in the effect request slot, with the player's 0x10C field, while the player context is pushed. */ void recordEffectRequestSlot(s32 slotValue) {
    pushPlayerContext();
    effectRequestSlots.value = slotValue;
    effectRequestSlots.field_174 = *(s32 *)((char *)gPlayerActor + 0x10C);
    popPlayerContext();
}
