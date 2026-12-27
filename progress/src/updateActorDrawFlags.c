#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 objectClipTest(void *);                          /* extern */
s32 isStepCandidateValid(void *, f32, M2C_UNK);            /* extern */
M2C_UNK applyActorScale(void *);                      /* extern */
s32 isFriendlyActor();                                /* extern */

/* Sets the actor's draw flags (+0x78): 0x8 for friendly actors, and 0x10 plus the clip result
 * when the actor is a valid step candidate, after applying its scale. */
void updateActorDrawFlags(void *actor) {
    M2C_FIELD(actor, u16 *, 0x78) = 0U;
    if (isFriendlyActor() != 0) {
        M2C_FIELD(actor, u16 *, 0x78) = (u16) (M2C_FIELD(actor, u16 *, 0x78) | 8);
        if (isStepCandidateValid(actor, (f32) M2C_FIELD(M2C_FIELD(actor, void **, 0x64), u16 *, 0x12), 1) != 0) {
            M2C_FIELD(actor, u16 *, 0x78) = (u16) (M2C_FIELD(actor, u16 *, 0x78) | 0x10);
            applyActorScale(actor);
            M2C_FIELD(actor, u16 *, 0x78) = (u16) (M2C_FIELD(actor, u16 *, 0x78) | objectClipTest(actor));
        }
    }
}
