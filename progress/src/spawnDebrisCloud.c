f32 randomFloatRange(f32);
void *allocParticle(s32, s32, void *);
void *allocZeroed(s32, s32, s32);
void *spawnDebrisPiece(f32 *);
extern s32 gDebrisParticleType;

typedef struct {
    u32 count;
    void **items;
} List_8029E4BC;

typedef struct {
    u8 pad_0[0xC];
    f32 unk_0C;
    u8 pad_10[0x14];
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    u8 pad_30[0x14];
    List_8029E4BC *unk_44;
    u8 pad_48[4];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    u8 pad_58[0x1B];
    s8 unk_73;
} Obj_8029E4BC;

/* Spawns a debris cloud particle at origin and fills it with up to 20 spawned debris pieces with random velocities. */ /* Spawns a debris cloud particle at origin and fills it with up to 20 spawned debris pieces with random velocities. */ void *spawnDebrisCloud(s32 origin, f32 amount) {
    Obj_8029E4BC *particle;
    List_8029E4BC *pieces;
    u32 count;
    u32 i;
    f32 velocity[3];

    particle = allocParticle(origin, 0, &gDebrisParticleType);
    if (particle != NULL) {
        particle->unk_73 = 0;
        particle->unk_0C = amount;
        particle->unk_50 = 600.0f;
        particle->unk_54 = 600.0f;
        particle->unk_4C = 1.0f;
        particle->unk_24 = particle->unk_28 = particle->unk_2C = 0.0f;
        count = amount;
        if (count > 20) {
            count = 20;
            particle->unk_4C = 2.0f;
        }
        particle->unk_44 = allocZeroed(count * 4 + 8, 2, 0);
        if (particle->unk_44 != NULL) {
            i = 0;
            pieces = particle->unk_44;
            pieces->items = (void **)(pieces + 1);
            pieces->count = count;
            if (count != 0) {
                do {
                    velocity[0] = randomFloatRange(30.0f);
                    velocity[1] = randomFloatRange(30.0f);
                    velocity[2] = randomFloatRange(30.0f);
                    if (velocity[0] < 0.0f) {
                        velocity[0] -= 15.0f;
                    } else {
                        velocity[0] += 15.0f;
                    }
                    if (velocity[1] < 0.0f) {
                        velocity[1] -= 15.0f;
                    } else {
                        velocity[1] += 15.0f;
                    }
                    if (velocity[2] < 0.0f) {
                        velocity[2] -= 15.0f;
                    } else {
                        velocity[2] += 15.0f;
                    }
                    pieces->items[i] = spawnDebrisPiece(velocity);
                    i++;
                } while (i < count);
            }
        } else {
            particle->unk_44 = NULL;
        }
    }
    return particle;
}

