typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 count; u8 unk1; s16 unk2[2]; u16 first; s16 unk8[5]; } Mesh;
typedef struct { u16 index; s16 unk2; s16 unk4; } Tri;
typedef struct { s32 words[2]; } Copy8;
typedef struct { s32 words[4]; } Copy16;
typedef struct {
    u8 pad0[0x12];
    u16 radius;
    Mesh *meshes;
    Tri *verts;
    s32 m1C;
    Tri *tris;
    s32 m24;
    Copy8 *m28;
    s32 m2C;
    u16 meshCount;
    s16 m32;
    s16 m34;
    s16 m36;
    u16 m38;
    s16 m3A;
    s32 m3C;
    Copy16 m40;
} Model;
typedef struct {
    Vec3f center;
    s32 mC;
    s32 m10;
    s32 m14;
    Vec3f rot;
    Vec3f pos;
    u8 pad30[0x34];
    Model *model;
    u8 pad68[9];
    s8 m71;
    s16 m72;
    u8 m74, m75, m76, m77;
    u16 m78;
    u16 m7A;
    u16 m7C;
    u16 m7E;
    void *m80;
} Obj;
typedef struct { u8 pad0[0x18]; u16 flags; } Kind;
typedef struct { u8 pad0[8]; Obj *obj; Kind *kind; void *func; s16 id; } Actor;
typedef struct { u8 pad0[0x52]; s16 mode; } Game;
typedef struct { s32 pad[2]; s16 unk8; s16 unkA; u8 padC[0x28]; } Ent209890;

s32 playPositionalSound();
u32 randomInt();
void *memsetBytes();
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
s32 mtxFromAngles();
Actor *spawnObjectFromDef();
s32 releaseEntityObject();
s32 trackedObjectHasStatus();
s32 getOverlayStateWord();
s32 recordObjImpact();
s32 spawnEffect(s32, Vec3f *, Vec3f *, f32, f32, s32);
s32 spawnFragmentParticle();
s32 spawnDebrisCloud(Vec3f *, f32);
extern char D_203A10[];
extern char D_2060BC[];
extern char D_247A20[];
extern char D_203CA4[];
extern char D_203EB4[];
extern char D_203F64[];
extern char D_203AEC[];
extern char D_203F90[];
extern s16 D_8002DC44;
extern s16 D_8002DC46;
extern s32 gFragTimer;
extern s32 activeModelSlot;
extern Model gFragmentPool;
extern Vec3f gFragVelocities[];
extern Actor *D_80073328;
extern f32 gFragRotations[][12];
extern Game *gImpactState;
extern s32 currentLevel;
extern Ent209890 gLevelInfo[];

void breakActorIntoFragments(Actor *arg0) {
    Vec3f pos;
    Vec3f rot;
    s32 total;
    Tri *verts;
    Tri *outTris;
    Actor *spawned;
    s32 saved;
    Obj *obj;
    Game *game;
    Mesh *mesh;
    Mesh *outMesh;
    Tri *outVert;
    Tri *dst;
    s32 n;
    s32 i, j;
    s32 sound;
    s32 cnt;

    n = 0;
    game = gImpactState;
    total = 0;
    memsetBytes(&rot, 0, 0xC);
    spawned = NULL;
    if (gFragTimer != 0) {
        releaseEntityObject(D_80073328);
    }
    saved = activeModelSlot;
    obj = arg0->obj;
    D_80073328 = arg0;
    gFragTimer = 0xC8;
    activeModelSlot = obj->m71;
    if (arg0->kind->flags & 0x10) {
        recordObjImpact(obj, 0);
    }
    switch (arg0->id) {
    case 0x29:
    case 0x2B:
        playPositionalSound(0xE5, &obj->pos, 0);
        break;
    case 0xE2:
        spawned = spawnObjectFromDef(&obj->pos, &obj->rot, 0xE1, 0, 0, D_2060BC);
        playPositionalSound(0xD7, &obj->pos, 0);
        break;
    case 0x40:
    case 0x17A:
    case 0x1CE ... 0x1CF:
        playPositionalSound(0x150, &obj->pos, 0);
        break;
    case 0x17C:
        playPositionalSound(0x173, &obj->pos, 0);
        break;
    case 0x6B ... 0x6C:
    case 0x17B:
    case 0x1C1:
    case 0x1CD:
        playPositionalSound(0xD7, &obj->pos, 0);
        break;
    case 0x34:
    case 0x71:
    case 0x171:
    case 0x1C5:
        playPositionalSound(-1, &obj->pos, 0);
        break;
    default:
        playPositionalSound(0xD2, &obj->pos, 0);
        break;
    }
    if (obj->m80 != NULL) {
        *gFragmentPool.m28 = *obj->model->m28;
        gFragmentPool.m24 = obj->model->m24;
        gFragmentPool.m38 = obj->model->m38;
        mesh = obj->model->meshes;
        verts = obj->model->verts;
        cnt = obj->model->meshCount;
        for (i = 0; i < cnt; i++, mesh++) {
            total += mesh->count;
        }
dst = gFragmentPool.tris;outVert = gFragmentPool.verts;outMesh = gFragmentPool.meshes;outTris = dst;if (outVert != NULL && dst != NULL && outMesh != NULL) {
            pos = obj->pos;
            pos.y += obj->model->radius;
            if (game != NULL) {
                if (game->mode == 3) {
                    for (i = 0; i < 8; i++) {
                        pos.x = obj->center.x + randomFloatRange(obj->model->radius);
                        pos.y = obj->center.y + randomFloatRange(obj->model->radius);
                        pos.z = obj->center.z + randomFloatRange(obj->model->radius);
                        spawnEffect(0xF, &pos, &rot, randomFloatUpTo(4.0f) + 3.0f, randomFloatUpTo(0.2f) + 0.2f, 1);
                    }
                    D_8002DC44 = 2;
                } else {
                    D_8002DC44 = 0x19;
                }
            }
            spawnEffect(3, &obj->center, &rot, randomFloatUpTo(16.0f) + 4.0f, randomFloatUpTo(0.125f) + 0.1f, 1);
            mesh = obj->model->meshes;
            for (i = 0; (obj->model->meshCount < 0x80 ? obj->model->meshCount : 0x80) > i; i++, mesh++, outMesh++) {
                Tri *src;
                *outMesh = *mesh;
                dst = &outTris[mesh->first];
                src = &obj->model->tris[mesh->first];
                for (j = 0; j < mesh->count; j++, n++) {
                    dst[j] = src[j];
                    *outVert = verts[src[j].index];
                    outVert++;
                    dst[j].index = n;
                    dst[j].unk4 = 0;
                }
                gFragVelocities[i].x = (s32)randomInt() % D_8002DC44 - D_8002DC44 * 0.5f;
                gFragVelocities[i].y = (s32)randomInt() % D_8002DC44 - D_8002DC44 * 0.25f;
                gFragVelocities[i].z = (s32)randomInt() % D_8002DC44 - D_8002DC44 * 0.5f;
                rot.x = (s32)randomInt() % D_8002DC46 - D_8002DC46 * 0.5f;
                rot.y = (s32)randomInt() % D_8002DC46 - D_8002DC46 * 0.5f;
                rot.z = (s32)randomInt() % D_8002DC46 - D_8002DC46 * 0.5f;
                mtxFromAngles(&rot, gFragRotations[i]);
            }
gFragmentPool.m32 = cnt = total < 0x201 ? total : 0x200; gFragmentPool.m36 = cnt; gFragmentPool.m38 = cnt;            gFragmentPool.meshCount = obj->model->meshCount > 0x80 ? 0x80 : obj->model->meshCount;
            gFragmentPool.m1C = obj->model->m1C;
obj->m7E &= 0xFFFA; obj->m78 |= 2; obj->m7E |= 0x400; gFragmentPool.m40 = obj->model->m40;            obj->m72 = 0;
            obj->model = &gFragmentPool;
            arg0->func = D_247A20;
            arg0->id = 0;
            arg0->kind = (Kind *)D_203A10;
            switch ((s16)(obj->m7A - 2)) {
            case 31:
                if (getOverlayStateWord(3) > 0) {
                    if (gLevelInfo[currentLevel].unk8 == 1) {
                        spawnFragmentParticle(&pos);
                    }
                }
                break;
            case 30:
                if (gLevelInfo[currentLevel].unk8 == 1) {
                    spawnDebrisCloud(&pos, 10.0f);
                } else {
                    spawned = spawnObjectFromDef(&obj->pos, &obj->rot, 0xF, 0, 0, D_203CA4);
                }
                break;
            case 33:
                if (trackedObjectHasStatus(0x1A) & 0xFF) {
                    spawned = spawnObjectFromDef(&obj->pos, &obj->rot, 0x1B, 0, 0, D_203EB4);
                }
                break;
            case 32:
                if (trackedObjectHasStatus(0x1E) & 0xFF) {
                    spawned = spawnObjectFromDef(&obj->pos, &obj->rot, 0x1F, 0, 0, D_203F64);
                }
                break;
            case 0:
                spawned = spawnObjectFromDef(&obj->pos, &obj->rot, 5, 0, 0, D_203AEC);
                break;
            case 34:
                if ((trackedObjectHasStatus(0xC) & 0xFF) || (trackedObjectHasStatus(0xD) & 0xFF)) {
                    spawned = spawnObjectFromDef(&obj->pos, &obj->rot, 0x20, 0, 0, D_203F90);
                }
                break;
            }
            if (spawned != NULL) {
                Obj *o = spawned->obj;
                o->m71 = obj->m71;
                o->m74 = obj->m74;
                o->m75 = obj->m75;
                o->m76 = obj->m76;
                o->m77 = obj->m77;
                if (obj->m7E & 0x20) {
                    o->m7E |= 0x20;
                }
            }
            activeModelSlot = saved;
        }
    }
}
