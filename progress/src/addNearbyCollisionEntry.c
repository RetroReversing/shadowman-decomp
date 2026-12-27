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
extern u32 collisionEntryCount;
extern M2C_UNK levelTarget;
extern M2C_UNK collisionEntries;
extern void *currentOwnerType;
typedef struct { f32 __repair_v[3]; } __repair_vec3;

/* If the object's owner has collision enabled (flag 2) and the object lies inside its radius of levelTarget, appends a collision entry for it (up to 10 entries). */
void addNearbyCollisionEntry(void *obj) {
    M2C_UNK *__base_D_80075568;
    M2C_UNK *__base_D_8007BBD0;
    f32 dx, dy, dz, radius;
    void *entry;
    if (M2C_FIELD(((M2C_FIELD(obj, s32 *, 0x44) * 5) * 0x10 + M2C_FIELD(currentOwnerType, s32 *, 8)), u8 *, 0x30) & 2) {
        __base_D_80075568 = &levelTarget;
        dy = M2C_FIELD(__base_D_80075568, f32 *, 0x24) - M2C_FIELD(obj, f32 *, 0x54);
        dz = M2C_FIELD(__base_D_80075568, f32 *, 0x28) - M2C_FIELD(obj, f32 *, 0x58);
        dx = M2C_FIELD(__base_D_80075568, f32 *, 0x2C) - M2C_FIELD(obj, f32 *, 0x5C);
        radius = M2C_FIELD(obj, f32 *, 0x24);
        if ((((dy * dy) + (dz * dz) + (dx * dx)) < (radius * radius)) && ((u32) collisionEntryCount < 0xAU)) {
            __base_D_8007BBD0 = &collisionEntries;
            M2C_FIELD((collisionEntryCount * 9) + __base_D_8007BBD0, u8 *, 0) = 3;
            entry = (void *)((collisionEntryCount * 9) * 4); entry = (void *)((char *)entry + (s32)(__base_D_8007BBD0));
            (*(__repair_vec3 *) ((s8 *) (entry) + 0xC)) = (*(__repair_vec3 *) ((s8 *) (obj) + 0x54));
            M2C_FIELD(((collisionEntryCount * 9) + __base_D_8007BBD0), s32 *, 0x1C) = 0;
            collisionEntryCount += 1;
        }
    }
}
