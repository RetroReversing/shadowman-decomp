f32 randomFloatUpTo(f32);
void buildRotationMatrix(void *, void *);
typedef struct { f32 x, y, z; } V3D5;
typedef struct {
    V3D5 trail[30];
    V3D5 vel[30];
    V3D5 spin;
    V3D5 angle;
    V3D5 pos;
    V3D5 offset;
} ArmD5;
typedef struct { ArmD5 arms[10]; f32 power; } GroupD5;
typedef struct { s32 frame; s32 pad4; GroupD5 groups[2]; } StateD5;
extern StateD5 *gSpiritMeshes;
extern u8 objectUpdatesPaused;

static inline void rotate(V3D5 *out, f32 *m, V3D5 *in) {
    f32 x = in->x, y = in->y, z = in->z;
    out->x = x * m[0] + y * m[1] + z * m[2];
    out->y = x * m[3] + y * m[4] + z * m[5];
    out->z = x * m[6] + y * m[7] + z * m[8];
}

/* Advances the spirit mesh animation one frame: spins each of the ten arms (randomly flipping spin direction), rotates its tip, and fills the trail ring buffer used for the spirit's streaks. */ void updateSpiritMeshes(void) {
    f32 m[12];
    GroupD5 *g;
    ArmD5 *arm;
    s32 i, j, k;
    f32 scale;
    f32 ox, oy, oz;

    if (gSpiritMeshes == NULL) {
        return;
    }
    if (--gSpiritMeshes->frame == -1) {
        gSpiritMeshes->frame = 29;
    }
    if (objectUpdatesPaused == 1) {
        g = &gSpiritMeshes->groups[1];
        g->power += 0.25f;
    } else {
        g = &gSpiritMeshes->groups[0];
    }
    for (i = 0; i < 10; i++) {
        arm = &g->arms[i];
        arm->angle.x += arm->spin.x;
        arm->angle.y += arm->spin.y;
        arm->angle.z += arm->spin.z;
        buildRotationMatrix(&arm->angle, m);
        if (randomFloatUpTo(10.0f) > 9.9f) {
            arm->spin.x = -arm->spin.x;
        }
        if (randomFloatUpTo(10.0f) > 9.9f) {
            arm->spin.y = -arm->spin.y;
        }
        if (randomFloatUpTo(10.0f) > 9.9f) {
            arm->spin.z = -arm->spin.z;
        }
        if (g == &gSpiritMeshes->groups[1]) {
            if (arm->spin.x < 0.0f) arm->spin.x -= 0.02f; else arm->spin.x += 0.02f;
            if (arm->spin.y < 0.0f) arm->spin.y -= 0.02f; else arm->spin.y += 0.02f;
            if (arm->spin.z < 0.0f) arm->spin.z -= 0.02f; else arm->spin.z += 0.02f;
            scale = g->power * 0.125f + 0.215f;
        } else {
            scale = 0.215f;
        }
        ox = arm->pos.x;
        oy = arm->pos.y;
        oz = arm->pos.z;
        rotate(&arm->pos, m, &arm->offset);
        arm->trail[gSpiritMeshes->frame] = arm->pos;
        arm->vel[gSpiritMeshes->frame].x = (arm->pos.x - ox) * 1.5f;
        arm->vel[gSpiritMeshes->frame].y = (arm->pos.y - oy) * 1.5f;
        arm->vel[gSpiritMeshes->frame].z = (arm->pos.z - oz) * 1.5f;
        ox = (arm->pos.x - arm->offset.x) * scale;
        oy = (arm->pos.y - arm->offset.y) * scale;
        oz = (arm->pos.z - arm->offset.z) * scale;
        k = gSpiritMeshes->frame;
        for (j = 30; j != 0; j--) {
            arm->trail[k].x += ox + arm->vel[k].x;
            arm->trail[k].y += oy + arm->vel[k].y;
            arm->trail[k].z += oz + arm->vel[k].z;
            if (++k == 30) {
                k = 0;
            }
        }
    }
}
