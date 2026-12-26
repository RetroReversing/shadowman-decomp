typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad0[0x24]; f32 x, y, z; } Src;
typedef struct { char pad0[0x24]; f32 r; char pad28[0x2C]; Vec3f pos; } Ply;
typedef struct { u8 used; char pad1[0xB]; Vec3f pos; s32 arg; char pad1c[8]; } Ent;
extern u32 collisionEntryCount;
extern Ent collisionEntries[];
extern Ply *currentOwner;

void func_802A7B60(s32 arg0, Src *arg1) {
    Ply *pl = currentOwner;
    f32 dx = arg1->x - pl->pos.x;
    f32 dy = arg1->y - pl->pos.y;
    f32 dz = arg1->z - pl->pos.z;
    if (dx * dx + dy * dy + dz * dz < pl->r * pl->r && collisionEntryCount < 10) {
        collisionEntries[collisionEntryCount].used = 1;
        collisionEntries[collisionEntryCount].pos = pl->pos;
        collisionEntries[collisionEntryCount].arg = arg0;
        collisionEntryCount++;
    }
}
