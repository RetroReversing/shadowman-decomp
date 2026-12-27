typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 m[3][3]; } Mat3;
typedef struct { char pad[4]; s32 count; } SpawnTimer;
typedef struct { char p0[0x24]; Vec3 pos; char p30[4]; Mat3 mtx; char p58[0x14]; SpawnTimer *timer; char p70[0xC]; s16 delay; } Spawner;
void playPositionalSound(s32, Vec3 *, s32);
void mtxMulPoint(f32, f32, f32, Vec3 *, Mat3 *);
void spawnEffectNode(Vec3 *, Vec3 *, void *, s32, s32, s32);
extern char gSpawnerEffectDef[];

/* Counts the spawner's timer down. When it runs out, restarts it (its delay, or 200 frames), spawns an effect node at the nozzle, 35 up and 30 back in the spawner's frame, moving back along its facing, and plays the spawn sound. */
void updateSpawnerEffect(char *node) {
    Spawner *spawner = *(Spawner **)(node + 8);
    SpawnTimer *timer = spawner->timer;
    if (--timer->count <= 0) {
        Vec3 origin, velocity, scratch;
        Mat3 *m;
        if (spawner->delay) timer->count = spawner->delay; else timer->count = 200;
        m = &spawner->mtx; mtxMulPoint(0.0f, 35.0f, -30.0f, &origin, m);
        origin.x += spawner->pos.x; origin.y += spawner->pos.y; origin.z += spawner->pos.z;
        scratch.x = scratch.y = 0.0f; scratch.z = -32.0f;
        velocity.x = m->m[0][2] * -32.0f; velocity.y = m->m[1][2] * -32.0f; velocity.z = m->m[2][2] * -32.0f;
        spawnEffectNode(&origin, &velocity, gSpawnerEffectDef, 0, 2, 0);
        playPositionalSound(0x1A9, &spawner->pos, 0);
    }
}
