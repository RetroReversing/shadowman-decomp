typedef struct { u8 unk0; char pad1[0xB]; f32 unkC; f32 unk10; char pad14[0xC]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; u8 unk30; u8 unk31; u8 unk32; u8 unk33; u8 unk34; u8 unk35; u8 unk36; u8 unk37; } E200E6C;
typedef struct { char pad0[0x14]; f32 unk14; char pad18[0x18]; s32 unk30[2]; s32 unk38[2]; f32 unk40[2]; u8 unk48[2]; s8 unk4A[2]; f32 unk4C[2]; f32 unk54[2]; } S8007DB78;
extern E200E6C *effectSetTable[];
extern S8007DB78 pendingLevel;
void loadSlotEffectParams(s32, s32);
void setSlotEffectFlag(s32, s32);
s32 getSlotEffectState(s32);
s32 func_8026B744(s32);

/* Advances one slot's effect: integrates its timers and levels, applies the clamps, and when the frame passes the entry's threshold, reloads the slot's effect parameters. */
void updateSlotEffect(s32 slot) {
    E200E6C *entry;
    f32 phase;
    s32 frame;

    frame = pendingLevel.unk30[slot];
    if (frame != -1) {
        entry = &effectSetTable[frame][pendingLevel.unk48[slot]];
        pendingLevel.unk40[slot] += entry->unk2C * pendingLevel.unk14;
        if (entry->unk33) {
            pendingLevel.unk4C[slot] += entry->unkC;
        }
        if (entry->unk34) {
            if (pendingLevel.unk4C[slot] > entry->unk10) {
                pendingLevel.unk4C[slot] = entry->unk10;
            }
        }
        if (entry->unk36) {
            pendingLevel.unk54[slot] += entry->unk20;
        }
        if (entry->unk37) {
            if (pendingLevel.unk54[slot] > entry->unk24) {
                pendingLevel.unk54[slot] = entry->unk24;
            }
        }
        if (pendingLevel.unk54[slot] < 0.0f) {
            pendingLevel.unk54[slot] = 0.0f;
        }
        if (pendingLevel.unk4C[slot] < 0.0f) {
            pendingLevel.unk4C[slot] = 0.0f;
        }
        phase = pendingLevel.unk40[slot];
        if (!(*(f32 *)0x20E310 <= phase)) {
            frame = (s32)phase;
        } else {
            frame = (s32)(phase - *(f32 *)0x20E310);
frame = frame | 0x80000000;
        }
        if ((u8)frame >= entry->unk0) {
            if (entry->unk30 != 1 && entry->unk31 != 1) {
                if (func_8026B744(slot) == -1) {
                    loadSlotEffectParams(slot, getSlotEffectState(slot));
                } else {
                    loadSlotEffectParams(slot, pendingLevel.unk4A[slot]);
                }
                setSlotEffectFlag(slot, -1);
            } else if (func_8026B744(slot) != -1) {
                loadSlotEffectParams(slot, pendingLevel.unk4A[slot]);
                setSlotEffectFlag(slot, -1);
            }
            if (entry->unk31 == 1) {
                pendingLevel.unk40[slot] = entry->unk28;
            } else {
                pendingLevel.unk40[slot] = 0;
            }
        }
    }
}
