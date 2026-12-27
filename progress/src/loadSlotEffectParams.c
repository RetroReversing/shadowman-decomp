typedef struct { char pad0[8]; f32 unk8; char padC[8]; s32 unk14; s32 unk18; f32 unk1C; char pad20[0x12]; u8 unk32; char pad33[2]; u8 unk35; char pad36[2]; } E200E6C;
typedef struct { char pad0[0x30]; s32 unk30[2]; s32 unk38[2]; s32 unk40[2]; s8 unk48[4]; f32 unk4C[2]; f32 unk54[2]; s32 unk5C[2]; s32 unk64[2]; } S8007DB78;
extern E200E6C *effectSetTable[];
extern S8007DB78 pendingLevel;
extern int getSlotEffectState(int a);

/* For an active slot, resets its effect timers and copies the slot's effect-set entry (scale, offset and timing values, with defaults when a flag is off) into the pending level state. */ void loadSlotEffectParams(s32 slot, s8 kind)
{
    E200E6C *entry;

    if (pendingLevel.unk30[slot] != -1) {
        pendingLevel.unk40[slot] = 0;
        pendingLevel.unk48[slot] = kind;
        entry = &effectSetTable[pendingLevel.unk30[slot]][getSlotEffectState(slot)];
        if (entry->unk32 == 1) {
            pendingLevel.unk4C[slot] = entry->unk8;
        } else {
            pendingLevel.unk4C[slot] = *(f32 *)0x20E328;
        }
        if (entry->unk35 == 1) {
            pendingLevel.unk54[slot] = entry->unk1C;
        } else {
            pendingLevel.unk54[slot] = *(f32 *)0x20E32C;
        }
        pendingLevel.unk5C[slot] = entry->unk14;
        pendingLevel.unk64[slot] = entry->unk18;
    }
}
