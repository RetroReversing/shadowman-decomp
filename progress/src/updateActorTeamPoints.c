/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK forEachTeamPoint(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_2A793C;
extern void *currentOwnerType;

/* Runs forEachTeamPoint for an actor whose owner-type record has bit 1 set in its flags, unless the actor's kind (+0x50) is 0x21. */ void updateActorTeamPoints(void *actor) {
char *__repair_addr;

__repair_addr = (char *)(((M2C_FIELD(actor, s32 *, 0x44) * 0x50) + M2C_FIELD(currentOwnerType, s32 *, 8)));

    if ((M2C_FIELD(__repair_addr, u8 *, 0x30) & 1) && (M2C_FIELD(actor, u8 *, 0x50) != 0x21)) {
        forEachTeamPoint(&D_2A793C, actor);
    }
}
