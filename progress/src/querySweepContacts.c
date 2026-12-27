typedef struct {
    f32 x, y, z;
} Vec_80234CE8;

typedef struct {
    f32 x, y, z;
    s32 unk_0C;
} Pos_80234CE8;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Row_80234CE8;

typedef struct {
    u8 pad_00[0x3E];
    u8 unk_3E;
} Ctx_80234CE8;

typedef struct {
    u8 pad_00[0x64];
    Ctx_80234CE8 *unk_64;
} Obj_80234CE8;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Info_80234CE8;

extern Obj_80234CE8 *gActiveObject;
extern Info_80234CE8 *activeSkin;
extern Ctx_80234CE8 *gSweepMesh;
extern s32 gSweepBvhNodes;
extern s32 D_80061978;
extern s32 gSweepContactCount;
extern Pos_80234CE8 D_8005EA70;
extern Vec_80234CE8 gSweepOffset;
extern Row_80234CE8 gSweepContacts[];
void traverseSphereBvh(s32);

/* Sets up one sweep query for the active object: copies the sweep start point (with arg1
   stored in unk_0C) and the skin bounds, offsets the start by gSweepOffset for mesh type 2,
   runs the sphere BVH traversal, ends the contact list with -1 and returns the contact count. */
s32 querySweepContacts(Vec_80234CE8 *start, s32 arg1) {
    gSweepMesh = gActiveObject->unk_64;
    gSweepBvhNodes = activeSkin->unk_04;
    D_80061978 = activeSkin->unk_08;
    D_8005EA70.x = start->x;
    D_8005EA70.y = start->y;
    D_8005EA70.z = start->z;
    D_8005EA70.unk_0C = arg1;
    if (gSweepMesh->unk_3E == 2) {
        D_8005EA70.x -= gSweepOffset.x;
        D_8005EA70.y -= gSweepOffset.y;
        D_8005EA70.z -= gSweepOffset.z;
        traverseSphereBvh(0);
        gSweepContacts[gSweepContactCount].unk_00 = -1;
    }
    return gSweepContactCount;
}
