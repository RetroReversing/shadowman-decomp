typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad0[0x24]; f32 x, y, z; } Src;
typedef struct { char pad0[0x24]; f32 r; char pad28[0x2C]; Vec3f pos; } Ply;
typedef struct { u8 used; char pad1[0xB]; Vec3f pos; s32 arg; char pad1c[8]; } Ent;
extern u32 collisionEntryCount;
extern Ent collisionEntries[];
extern Ply *currentOwner;

/* If a point lies inside the current owner's radius and there is room, adds a collision entry at the owner's position with the given argument. */ void addOwnerCollisionEntry(s32 entryArg, Src *point) {
    Ply *owner = currentOwner;
    f32 dx = point->x - owner->pos.x;
    f32 dy = point->y - owner->pos.y;
    f32 dz = point->z - owner->pos.z;
    if (dx * dx + dy * dy + dz * dz < owner->r * owner->r && collisionEntryCount < 10) {
        collisionEntries[collisionEntryCount].used = 1;
        collisionEntries[collisionEntryCount].pos = owner->pos;
        collisionEntries[collisionEntryCount].arg = entryArg;
        collisionEntryCount++;
    }
}
