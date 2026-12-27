typedef struct { f32 x, y, z, w; } Vt;
typedef struct { u8 pad0[0x1C]; Vt *verts; } Mdl;
typedef struct { u8 pad0[0x34]; f32 m[3][3]; u8 pad58[0x30]; s32 unk88; } Obj;
typedef struct { u8 pad0[8]; u16 idx; } Pt;
typedef struct { Mdl *mdl; Obj *obj; Pt *pt; } Ent;
struct S_D_80044EB0 { u8 pad0[0x16]; s16 unk16; u8 pad18[4]; Ent ent[5]; };
typedef struct { f32 x, y, z; } Vec3;
extern S_D_80044EB0 sweepContacts;
extern Mdl *gSweepMesh;
extern s16 gLevelFrameCount;
void playStepperSounds(void);

static inline void applyMat(Vec3 *out, Vt *in, f32 (*m)[3]) {
    f32 x = in->x, y = in->y, z = in->z;
    out->x = x * m[0][0] + y * m[0][1] + z * m[0][2];
    out->y = x * m[1][0] + y * m[1][1] + z * m[1][2];
    out->z = x * m[2][0] + y * m[2][1] + z * m[2][2];
}

/* Plays the stepper sound when a sweep contact point dips below the -0.8 height threshold. */
void playSweepContactSounds(void) {
    S_D_80044EB0 *contacts = &sweepContacts;
    Vec3 worldPos;
    f32 vertY;
    s32 entIdx;
    Mdl *mesh;
    Pt *point;
    Obj *obj;
    Vt *vert;

    if (contacts->unk16 != 0 && gLevelFrameCount >= 0x29) {
        playStepperSounds();
    }
    entIdx = 0;
    for (; entIdx < 5; entIdx++) {
        mesh = contacts->ent[entIdx].mdl;
        if (mesh == (Mdl *)-1) {
            break;
        }
        point = contacts->ent[entIdx].pt;
        if (point == NULL) {
            continue;
        }
        obj = contacts->ent[entIdx].obj;
        if (obj == NULL) {
            continue;
        }
        if (obj->unk88 == 0) {
            Vt *vertPtr = mesh->verts + point->idx;
            vertY = vertPtr->y;
            gSweepMesh = mesh;
            if (vertY < -0.8f) {
                playStepperSounds();
                break;
            }
        } else {
            vert = &mesh->verts[point->idx];
            gSweepMesh = mesh;
            if (vert == NULL) {
                continue;
            }
            applyMat(&worldPos, vert, contacts->ent[entIdx].obj->m);
            if (worldPos.y < -0.8f) {
                playStepperSounds();
                break;
            }
        }
    }
}
