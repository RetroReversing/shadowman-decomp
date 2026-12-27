void mtxMulPoint(f32, f32, f32, f32 *, void *);
double fabs(double);
typedef struct { u8 pad0[0xC]; f32 x, y, z; u8 pad18[0xC]; f32 vx, vy, vz; u8 pad30[4]; u8 mtx[0x24]; } O28CF48;
typedef struct { u8 pad0[0x74]; f32 unk74; u8 pad78[0x26]; s16 unk9E; u8 padA0[0x10]; f32 unkB0; f32 unkB4; } P28CF48;
void applyActorScale(O28CF48 *);
extern O28CF48 *gPlayerMotion;
extern P28CF48 *gPlayerActor;
extern s32 gFragTimeSteps[];

/* Plays out a slide for the player's motion object: pushes it forward (and sideways when its vertical speed has changed) along its facing, integrates a decaying drift over the frame-step count, and adds the total displacement to its velocity. */ void simulatePlayerSlide(void)
{
    f32 dir[3];
    f32 x, y, z;
    f32 sx, sy, sz;
    f32 side;
    f32 speed;
    f32 i;
    f32 k;

    x = gPlayerMotion->x;
    y = gPlayerMotion->y;
    z = gPlayerMotion->z;
    applyActorScale(gPlayerMotion);
    side = 0.0f;
    speed = gPlayerActor->unkB0;
    {
        f32 t = gPlayerActor->unkB4;
        if (!(fabs(gPlayerMotion->vy - gPlayerActor->unk74) < 100.0)) {
            side = t;
            if (gPlayerActor->unk74 < gPlayerMotion->vy) {
                side = -side;
            }
        }
    }
    if (gPlayerActor->unk9E == 4) {
        speed = gPlayerActor->unkB0 * 0.1f;
    }
    mtxMulPoint(0.0f, side, speed, dir, gPlayerMotion->mtx);
    sx = 0.0f; sy = 0.0f; sz = 0.0f;
    k = 0.93f;
    x += dir[0]; y += dir[1]; z += dir[2];
    for (i = 0.0f; i < gFragTimeSteps[1]; i += 1.0f) { x += dir[0]; x *= k; sx += x; y += dir[1]; z += dir[2]; z *= k; y *= k; sy += y; sz += z; }
    gPlayerMotion->x = x;
    gPlayerMotion->y = y;
    gPlayerMotion->z = z;
    gPlayerMotion->vx += sx;
    gPlayerMotion->vy += sy;
    gPlayerMotion->vz += sz;
}

