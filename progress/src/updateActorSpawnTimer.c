s32 playPositionalSound(s32, void *, s32);
f32 randomFloatUpTo(f32);
s32 isSphereInBoxList(void *, f32, s32);
void *allocParticle(void *, s32, s32 *);
extern s32 D_80036D10;
extern f32 D_8007DB88[];
typedef struct { char pad[12]; f32 scale; char pad2[0x44]; f32 timer; } TimerActor;
typedef struct { char pad[0x4C]; f32 a; char pad2[4]; f32 b; s32 c; f32 d; } SpawnActor;

/* Counts down the actor's spawn timer. When it runs out and the actor is in range, plays a sound and spawns a particle, then rearms the timer. */ void updateActorSpawnTimer(TimerActor *actor) {
    f32 timer = actor->timer;
    f32 step = D_8007DB88[1];
    SpawnActor *spawn;

    if (timer <= step) {
        if (isSphereInBoxList(actor, 100.0f, 0)) {
            playPositionalSound(0x10E, actor, 0);
            spawn = allocParticle(actor, 0, &D_80036D10);
            if (spawn) {
                f32 random = randomFloatUpTo(*(f32 *)0x215EA4);
                f32 a = *(f32 *)0x215EA8;
                spawn->c = 0;
                spawn->b = *(f32 *)0x215EAC;
                spawn->d = *(f32 *)0x215EB0;
                spawn->a = random + a;
            }
        }
        actor->timer = actor->scale * (randomFloatUpTo(*(f32 *)0x215EB4) + *(f32 *)0x215EB8);
    } else {
        actor->timer = timer - step;
    }
}
