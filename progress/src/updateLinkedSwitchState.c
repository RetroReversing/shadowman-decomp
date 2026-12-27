/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int gFragDecaySteps;
s32 playPositionalSound();
s32 findFreeFragSlot();
s32 gameFlagIsSet();
extern s32 stepperMode;
extern s32 activeTeam;
extern s32 gPointBuckets;
extern char gFragTimeSteps[];
extern void *activeSkin;
extern s32 gLightStamp;
extern void *gFragPool;

/* Per-object link state machine: picks the nearest partner from the link list, waits on game flags, and spawns a fragment slot from gFragPool. */ void updateLinkedSwitchState(void *obj) {
    u32 var_a2;
    s32 var_a3;
    f32 dz;
    f32 partnerZ;
    f32 slotParamY;
    f32 slotParamZ;
    f32 slotInit;
    f32 dx;
    f32 distSq;
    f32 bestDistSq;
    s16 count;
    s16 linkId;
    s32 slot;
    s32 mode;
    s32 subMode;
    s32 timer;
    void *actor;
    void *state;
    void *linkNodeA;
    void *linkNodeB;
    void *node;
    void *candidate;
    void *fragSlot;

    actor = M2C_FIELD(obj, void **, 8);
    state = M2C_FIELD(actor, void **, 0x6C);
    mode = M2C_FIELD(state, s32 *, 0);
    bestDistSq = 0.0f;
    switch (mode) {
    case 0:
        M2C_FIELD(state, s32 *, 0xC) = (s32) M2C_FIELD(actor, s16 *, 0x7A);
        M2C_FIELD(actor, s16 *, 0x7A) = 0;
        node = *(s32 *)*(s32 *)((M2C_FIELD(actor, s8 *, 0x71) * 4) + gPointBuckets);
        M2C_FIELD(state, void **, 0x14) = NULL;
        if (node != NULL) {
            var_a3 = 0x161;
            var_a2 = 0x162;
            do {
                if ((M2C_FIELD(node, s32 *, 0x18) == 2) && (((linkId = M2C_FIELD(obj, s16 *, 0x14), candidate = M2C_FIELD(node, void **, 8), (linkId == 0x160)) && (M2C_FIELD(node, s16 *, 0x14) == 0x163)) || ((linkId == 0x161) && (M2C_FIELD(node, s16 *, 0x14) == 0x162))) && ((dx = M2C_FIELD(actor, f32 *, 0x24) - M2C_FIELD(candidate, f32 *, 0x24), dz = M2C_FIELD(actor, f32 *, 0x2C) - M2C_FIELD(candidate, f32 *, 0x2C), distSq = (dx * dx) + (dz * dz), (M2C_FIELD(state, void **, 0x14) == NULL)) || (distSq < bestDistSq))) {
                    M2C_FIELD(state, void **, 0x14) = candidate;
                    bestDistSq = distSq;
                }
                node = M2C_FIELD(node, void **, 0);
            } while (node != NULL);
        }
        M2C_FIELD(state, void **, 0x10) = NULL;
        M2C_FIELD(state, s32 *, 8) = 0;
        M2C_FIELD(state, s32 *, 0) = 1;
        subMode = M2C_FIELD(state, s32 *, 0xC);
        M2C_FIELD(state, s32 *, 4) = (s32) ((M2C_FIELD(obj, s16 *, 0x14) != 0x160) * 2);
        switch (subMode) {                        /* switch 2; irregular */
        case 0:                                     /* switch 2 */
            if (gameFlagIsSet(0x76) != 0) {
                M2C_FIELD(state, s32 *, 8) = 0xFF;
                if (gameFlagIsSet(0x77) != 0) {
                    linkNodeA = M2C_FIELD(state, void **, 0x14);
                    M2C_FIELD(linkNodeA, u16 *, 0x7E) |= 0x400;
                    M2C_FIELD(M2C_FIELD(state, void **, 0x14), s16 *, 0x78) = 1;
                    M2C_FIELD(state, s32 *, 0) = 4;
                    M2C_FIELD(M2C_FIELD(actor, void **, 0x68), s32 *, 0xC) = 2;
                    return;
                }
                goto state3;
            }
            return;
        case 1:
            if (gameFlagIsSet(0x72) != 0) {
                M2C_FIELD(state, s32 *, 8) = 0xFF;
                if (gameFlagIsSet(0x78) != 0) {
                    linkNodeB = M2C_FIELD(state, void **, 0x14);
                      M2C_FIELD(linkNodeB, u16 *, 0x7E) |= 0x400;
                      M2C_FIELD(M2C_FIELD(state, void **, 0x14), s16 *, 0x78) = 1;
                      M2C_FIELD(state, s32 *, 0) = 4;
                      return;
                }
                M2C_FIELD(state, s32 *, 0) = 3;
            }
            return;
        case 2:
            if ((gameFlagIsSet(0x73) != 0) && (gameFlagIsSet(0x74) != 0) && (gameFlagIsSet(0x75) != 0)) {
                M2C_FIELD(state, s32 *, 8) = 0xFF;
                if (gameFlagIsSet(0x79) != 0) {
                    linkNodeB = M2C_FIELD(state, void **, 0x14);
                    M2C_FIELD(linkNodeB, u16 *, 0x7E) |= 0x400;
                    M2C_FIELD(M2C_FIELD(state, void **, 0x14), s16 *, 0x78) = 1;
                    M2C_FIELD(state, s32 *, 0) = 4;
                    return;
                }
state3:
                M2C_FIELD(state, s32 *, 0) = 3;
                return;
            }
            if (gameFlagIsSet(0x73) != 0) {
                M2C_FIELD(state, s32 *, 4) += 1;
            }
            if (gameFlagIsSet(0x74) != 0) {
                M2C_FIELD(state, s32 *, 4) += 1;
            }
            if (gameFlagIsSet(0x75) != 0) {
                M2C_FIELD(state, s32 *, 4) += 1;
                return;
            }
            break;
        }
        break;
    case 1:                                         /* switch 1 */
        count = M2C_FIELD(actor, s16 *, 0x7A);
        if (count == 3) {
            if ((u32) (stepperMode - 1) < 3U) {
                M2C_FIELD(state, s32 *, 4) += 1;
                playPositionalSound(0x1BF, actor + 0x24, 0);
                if (M2C_FIELD(state, s32 *, 4) == count) {
                    M2C_FIELD(M2C_FIELD(actor, void **, 0x68), s32 *, 0xC) = 2;
                    M2C_FIELD(state, s32 *, 0) = 2;
                }
            }
            M2C_FIELD(actor, s16 *, 0x7A) = 0;
            return;
        }
        break;
    case 2:
    case 3:
    case 4:
        fragSlot = M2C_FIELD(state, void **, 0x10);
        if ((M2C_FIELD(actor, s8 *, 0x71) == activeTeam) && (gFragPool == M2C_FIELD(activeSkin, s32 *, 0x10)) && ((fragSlot == NULL) || (M2C_FIELD(fragSlot, s32 *, 0x2C) != obj))) {
            slot = findFreeFragSlot();
            if (slot != -1) {
                slotInit = *(f32 *)0x203820;
                fragSlot = gFragPool + (slot * 0x5C);
                M2C_FIELD(state, void **, 0x10) = fragSlot;
                M2C_FIELD(fragSlot, void **, 0x2C) = obj;
                M2C_FIELD(fragSlot, f32 *, 0x18) = slotInit;
                M2C_FIELD(fragSlot, f32 *, 0x48) = slotInit;
                M2C_FIELD(fragSlot, f32 *, 0x20) = (f32) M2C_FIELD(fragSlot, f32 *, 4);
                M2C_FIELD(fragSlot, f32 *, 0x24) = (f32) M2C_FIELD(fragSlot, f32 *, 8);
                M2C_FIELD(fragSlot, f32 *, 0x28) = (f32) M2C_FIELD(fragSlot, f32 *, 0xC);
                M2C_FIELD(fragSlot, f32 *, 4) = (f32) M2C_FIELD(M2C_FIELD(state, void **, 0x14), f32 *, 0x24);
                M2C_FIELD(fragSlot, f32 *, 8) = (f32) (M2C_FIELD(M2C_FIELD(state, void **, 0x14), f32 *, 0x28) + *(f32 *)0x203824);
                slotParamY = *(f32 *)0x203828;
                slotParamZ = *(f32 *)0x20382C;
                partnerZ = (f32) M2C_FIELD(M2C_FIELD(state, void **, 0x14), f32 *, 0x2C);
                M2C_FIELD(fragSlot, s16 *, 0) = 6;
                M2C_FIELD(fragSlot, f32 *, 0x10) = slotParamZ;
                M2C_FIELD(fragSlot, f32 *, 0x14) = slotParamY;
                M2C_FIELD(fragSlot, s8 *, 0x1C) = 0;
                M2C_FIELD(fragSlot, u8 *, 0x1D) = 0xFF;
                M2C_FIELD(fragSlot, s8 *, 0x1E) = 0;
                M2C_FIELD(fragSlot, f32 *, 0xC) = partnerZ;
            }
        }
        if (fragSlot != NULL) {
            M2C_FIELD(fragSlot, s32 *, 0x30) = (s32) (gLightStamp + 1);
            if (M2C_FIELD(state, s32 *, 0) == 2) {
                timer = M2C_FIELD(state, s32 *, 8) + gFragDecaySteps;
                M2C_FIELD(state, s32 *, 8) = timer;
                if (timer >= 0x100) {
                    M2C_FIELD(state, s32 *, 8) = 0xFF;
                    M2C_FIELD(state, s32 *, 0) = 3;
                }
                M2C_FIELD(fragSlot, u8 *, 0x1D) = (u8) M2C_FIELD(state, u8 *, 0xB);
            }
        }
        break;
    }
}


