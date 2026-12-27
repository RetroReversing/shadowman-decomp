typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 x, y, z, d; } Plane;
typedef struct { u8 pad0[0x24]; Vec3f pos; u8 pad30[4]; f32 rot[9]; } Body;
typedef struct { s32 unk0; Vec3f pos; f32 radius; u8 pad14[0x44]; } Sphere;
typedef struct { void *active; u8 pad4[0x10]; u16 flags; s16 touched; u8 pad18[0x40]; } Collider;
typedef struct { u8 pad0[0x2C]; Collider *entries; } ColliderSet;
typedef struct Actor Actor;
typedef struct { u8 pad0[0x24]; void (*touch)(Actor *, s32); } ActorClass;
struct Actor { u8 pad0[0xC]; ActorClass *cls; };
typedef struct { u8 pad0[0x1C]; Plane *planes; } Model;
typedef struct {
    u8 pad0[0x34];
    f32 rot[9];
    Vec3f pos;
    Model *model;
    u8 pad68[0x16];
    u16 flags;
    u8 pad80[8];
    Actor *actor;
} Object;
typedef struct { u8 unk0; u8 type; u8 pad2[6]; u16 plane; } Face;
typedef struct { Model *model; Object *object; Face *face; } Candidate;
typedef struct { u8 pad0[4]; u16 flags; u8 pad6[0x32]; } Surface;
typedef struct { u8 pad0[4]; s16 index; u8 pad6[0x2A]; Surface *surfaces; } World;

void mtxRotateVec(Vec3f *, Vec3f *, f32 *);
void mtxMulPoint(f32, f32, f32, Vec3f *, f32 *);
s32 testPointInSweepPoly(f32, f32, f32, Face *);
extern void D_247600(Actor *, s32);
extern Sphere sweepContacts[];
extern ColliderSet D_800453D8;
extern Vec3f gSweepOffset;
extern f32 sweepNormalY;
extern Candidate gSweepContacts[];
extern s32 gSweepContactCount;
extern Model *gSweepMesh;
extern World animSlotIndices;
extern Body levelTarget;
extern s32 sweepDrawGroup;
extern Plane *sweepDrawAddr;
extern Vec3f D_8007BE68;

#define DOT(out, v, p) (*(out) = (v).x * (p)->x + (v).y * (p)->y + (v).z * (p)->z + (p)->d)

void func_802BD70C(s32 arg0, s32 arg1) {
    Vec3f pos[15];
    u16 flags[15];
    Vec3f local;
    Vec3f hit;
    Vec3f push;
    Vec3f move;
    f32 side[1];
    f32 *m; ActorClass *cls;
    void (*touch)(Actor *, s32);
    s32 n;
    s32 i;
    Object *obj;
    Plane *plane;
    f32 dist;

    for (i = 0; i < 15; i++) {
        if (D_800453D8.entries[i].active != NULL) {
            mtxMulPoint(sweepContacts[i].pos.x, sweepContacts[i].pos.y, sweepContacts[i].pos.z, &pos[i], levelTarget.rot);
            pos[i].x += levelTarget.pos.x;
            pos[i].y += levelTarget.pos.y;
            pos[i].z += levelTarget.pos.z;
            flags[i] = D_800453D8.entries[i].flags;
        } else {
            flags[i] = 0;
        }
    }
    for (n = 0; n < gSweepContactCount; n++) {
        obj = gSweepContacts[n].object;
        for (i = 0; i < 15; i++) {
            if (flags[i] == 0) {
                continue;
            }
            if (obj->actor == NULL) {
                if (flags[i] & 0x20) {
                    continue;
                }
                gSweepMesh = gSweepContacts[n].model;
                local.x = pos[i].x - gSweepOffset.x;
                local.y = pos[i].y - gSweepOffset.y;
                local.z = pos[i].z - gSweepOffset.z;
            } else {
                cls = obj->actor->cls;
                if (cls->touch == NULL && !(obj->flags & 0x800)) {
                    continue;
                }
                if ((flags[i] & 0x20) && cls->touch != D_247600) {
                    continue;
                }
                gSweepMesh = obj->model;
                local.x = pos[i].x - gSweepContacts[n].object->pos.x;
                local.y = pos[i].y - gSweepContacts[n].object->pos.y;
                local.z = pos[i].z - gSweepContacts[n].object->pos.z;
                mtxRotateVec(&local, &local, obj->rot);
            }
            plane = &gSweepMesh->planes[gSweepContacts[n].face->plane];
            if (!(flags[i] & 1)) {
                if (obj->actor != NULL) {
                    sweepNormalY = -plane->y * obj->rot[4];
                } else {
                    sweepNormalY = -plane->y;
                }
                if ((flags[i] & 4) && 0.7f < sweepNormalY) {
                    continue;
                }
            }
            if ((animSlotIndices.surfaces[animSlotIndices.index].flags & 0x40) && i != 0 && i != 5) {
                continue;
            }
            if ((flags[i] & 0x10) && !(gSweepContacts[n].face->type & 0x22)) {
                continue;
            }
            dist = local.x * plane->x + local.y * plane->y + local.z * plane->z + plane->d;
            dist = __builtin_fabsf(dist);
            if (dist + 2.0f < sweepContacts[i].radius) {
                hit.x = local.x + dist * plane->x;
                hit.y = local.y + dist * plane->y;
                hit.z = local.z + dist * plane->z;
                if (testPointInSweepPoly(hit.x, hit.y, hit.z, gSweepContacts[n].face)) {
                    DOT(side, local, plane);
                    if (side[0] < 0.0f) {
                        if (obj->actor == NULL) {
                            D_800453D8.entries[i].touched = 1;
                            dist = (sweepContacts[i].radius - dist) * 0.1f;
                            push.x = -plane->x * dist;
                            push.y = -plane->y * dist;
                            push.z = -plane->z * dist;
                            D_8007BE68.x += 2.0f * push.x;
                            D_8007BE68.y += 2.0f * push.y;
                            D_8007BE68.z += 2.0f * push.z;
                        } else {
                            cls = obj->actor->cls;
                            sweepDrawAddr = plane;
                            sweepDrawGroup = i;
                            touch = cls->touch;
                            D_800453D8.entries[i].touched = 1;
                            if (touch != NULL) {
                                touch(obj->actor, 0);
                            }
                            dist = (sweepContacts[i].radius - dist) * 0.1f;
                            push.x = -plane->x * dist;
                            push.y = -plane->y * dist;
                            push.z = -plane->z * dist;
                            m = obj->rot;
                            move.x = push.x * m[0] + push.y * m[1] + push.z * m[2];
                            move.y = push.x * m[3] + push.y * m[4] + push.z * m[5];
                            move.z = push.x * m[6] + push.y * m[7] + push.z * m[8];
                            D_8007BE68.x += move.x * 5.0f;
                            D_8007BE68.y += move.y * 5.0f;
                            D_8007BE68.z += move.z * 5.0f;
                        }
                    }
                }
            }
        }
    }
}
