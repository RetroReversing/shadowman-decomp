typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad0[0x12]; u16 m12; } M64;
typedef struct {
    u8 pad0[0x24];
    Vec3f pos;
    u8 pad30[0x34];
    M64 *m64;
    u8 pad68[4];
    void *m6C;
} Arg1;
typedef struct {
    u8 pad0[8];
    void *m8;
    u8 pad0C[0x18];
    s32 m24;
    u8 pad28[8];
    f32 m30;
    u8 pad34[0x10];
    s32 m44;
    u8 pad48[0x0C];
    Vec3f pos;
    u8 pad60[0x0C];
    f32 m6C;
    f32 m70;
    f32 m74;
} Ply;
typedef struct {
    u8 pad0[8];
    void *m8;
    u8 pad0C[0x10];
    void (*m1C)(Ply *, s32, s32);
} S4;
typedef struct {
    u8 pad0[8];
    s32 m8;
    u8 pad0C[0x44];
} Ent50;
typedef struct {
    u8 pad0[0x40];
    u8 m40;
    u8 pad41[3];
    s32 m44;
    u8 pad48[0xC4];
    void *m10C;
} S2;
typedef struct {
    u8 pad0[0x3E];
    s16 m3E;
    s32 m40;
} S22;
typedef struct {
    u8 pad0[0x24];
    Vec3f pos;
    u8 pad30[0x10];
} Ent40;
typedef struct {
    u8 used;
    u8 pad1[0xB];
    Vec3f pos;
    s32 arg;
    s32 m1C;
    s32 pad20;
} Ent;
extern u32 collisionEntryCount;
extern S2 *gPlayerActor;
extern Ent collisionEntries[];
extern void *D_8007BD38;
extern s32 D_8007BD3C;
extern Vec3f lastContactPos;
extern Ply *currentOwner;
extern f32 effectAmountRate;
s32 segmentHitsSphere(Vec3f *, Vec3f *, s32, Vec3f *, f32);

/* Tests a shot's sweep segment against the player and the entries of the shooter's hit list; the first entry hit is recorded in the global hit table (max 10 entries). */ void checkPlayerShotHit(s32 hitKind, Arg1 *shooter)
{
    Ply *shot;
    S2 *playerActor;
    S4 *shotDef;
    S22 *hitList;
    Vec3f tmp;
    Vec3f start;
    Vec3f end;
    f32 hitRadius;
    s32 index;
    Ent40 *entry;

    shot = currentOwner;
    playerActor = shooter->m6C;
    shotDef = shot->m8;
    if (shot->m30 == 0.0f) {
        return;
    }
    end = shot->pos;
    start = end;
    end.x = end.x + shot->m6C * effectAmountRate;
    end.y = end.y + shot->m70 * effectAmountRate;
    end.z = end.z + shot->m74 * effectAmountRate;
    gPlayerActor = playerActor;
    if (end.x == start.x && end.x == start.y && end.z == start.z) {
        end.y = end.y + *(f32 *)0x2162F8;
    }
    if (!(gPlayerActor->m44 & 0x08000000)) {
        return;
    }
    if (segmentHitsSphere(&start, &end, ((Ent50 *)shotDef->m8)[shot->m44].m8, shooter, (f32)shooter->m64->m12) == 0) {
        return;
    }
    hitList = playerActor->m10C;
    if (hitList == NULL) {
        lastContactPos = shooter->pos;
        D_8007BD38 = NULL;
        if (shotDef->m1C != NULL) {
            shotDef->m1C(shot, 1, hitKind);
        }
        return;
    }
    D_8007BD38 = hitList;
    hitRadius = *(f32 *)0x2162FC;
    if (gPlayerActor->m40 == 0x38) {
        hitRadius = *(f32 *)0x216300;
    }
    entry = (Ent40 *)hitList->m40;
    if (hitList->m3E <= 0) {
        return;
    }
    index = 0;
    do {
        tmp.x = entry->pos.x;
        tmp.y = entry->pos.y;
        tmp.z = entry->pos.z;
        if (segmentHitsSphere(&start, &end, shot->m24, &tmp, hitRadius) != 0) {
            lastContactPos = tmp;
            D_8007BD3C = index & 0xFFFF;
            if (collisionEntryCount < 10) {
                collisionEntries[collisionEntryCount].used = 2;
                collisionEntries[collisionEntryCount].pos = tmp;
                collisionEntries[collisionEntryCount].m1C = index & 0xFFFF;
                collisionEntries[collisionEntryCount].arg = hitKind;
                collisionEntryCount = collisionEntryCount + 1;
            }
            return;
        }
        index++;
        entry++;
    } while ((index & 0xFFFF) < hitList->m3E);
}

