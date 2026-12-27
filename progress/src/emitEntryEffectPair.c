typedef struct { f32 x, y, z; } Vec3_6B858;
typedef struct { f32 unk0; f32 unk4; s32 unk8; f32 unkC; } Ent_6B858;
typedef struct { u8 pad0[0x6C]; Ent_6B858 e[1]; } S7DB78_6B858;
extern S7DB78_6B858 pendingLevel;
extern s32 gFrameCounter;
extern u8 D_80030FA8[];
extern u8 D_80030FB4[];
void emitOverlayStateResetDl(void);
void emitOverlayDisplayLists(void);
void emitRippleEffect(s32, s32, s32, s32, s32, Vec3_6B858 *, u8 *, u8, s32, f32, f32, f32);

#define TOU32_6B858(expr, addr) ({ f32 t_ = (expr); u32 w_; if (!(*(f32 *)(addr) <= t_)) { w_ = (s32)t_; } else { w_ = (s32)(t_ - *(f32 *)(addr)); w_ |= 0x80000000; } w_; })

/* Emits a mirrored pair of effects for one pending level entry, one on each side of the offset point. */ void emitEntryEffectPair(s32 entryIndex) {
    Vec3_6B858 offset;
    s32 effectKind;

    emitOverlayStateResetDl();
    offset.x = 0.0f;
    offset.y = pendingLevel.e[entryIndex].unk4;
    if (entryIndex == 0) {
        offset.z = *(f32 *)0x20E344;
    } else {
        offset.z = *(f32 *)0x20E348;
    }
    effectKind = 0xD;
    if (entryIndex == 0) {
        effectKind = 9;
    }
    emitRippleEffect(9, 0, 0x13, 0, effectKind, &offset, D_80030FA8, TOU32_6B858(pendingLevel.e[entryIndex].unk0 * *(f32 *)0x20E34C, 0x20E350), 6, 0.0f,
                  gFrameCounter * 2.0f, pendingLevel.e[entryIndex].unkC);
    offset.y = -offset.y;
    emitRippleEffect(9, 0, 0x13, 0, effectKind, &offset, D_80030FB4, TOU32_6B858(pendingLevel.e[entryIndex].unk0 * *(f32 *)0x20E354, 0x20E358), 6, *(f32 *)0x20E35C,
                  gFrameCounter * 2.0f, pendingLevel.e[entryIndex].unkC);
    emitOverlayDisplayLists();
}
