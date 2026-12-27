extern char effectRequestSlots[];
extern char D_80045C68[];
void spawnTypedObject(void *, void *, s32, s32, s32, s32);
typedef struct { s32 pad; s32 type; char params[1]; } Request;
typedef struct { char pad[8]; void *actor; char tail[8]; } Entry;
#define FIELD(T, p, off) (*(T *)((char *)(p) + (off)))
/* Plays the cue for a request type and clears the pause bit on the owning actor's state when that actor is in its paused phase. Returns the request's params. */ void *handleRequestSoundCue(Request *request)
{
    void *actor;
    void *actorState;
    s32 stateFlags;
    switch (request->type) {
        case 3: spawnTypedObject(D_80045C68,D_80045C68,0x1D,0,0,0); break;
        case 5: spawnTypedObject(D_80045C68,D_80045C68,0x1E,0,0,0); break;
        case 18: spawnTypedObject(D_80045C68,D_80045C68,0x39,0,0,0); break;
        case 13: spawnTypedObject(D_80045C68,D_80045C68,0x35,0,0,0); break;
        case 15: spawnTypedObject(D_80045C68,D_80045C68,7,0,0,0); break;
        case 6: spawnTypedObject(D_80045C68,D_80045C68,0x1F,0,0,0); break;
    }
    actor = ((Entry *)effectRequestSlots)[request->type].actor;
    if (actor && FIELD(s32, FIELD(void *, actor, 0x88), 0x18) == 1) {
        actorState = FIELD(void *, actor, 0x6C);
        stateFlags = FIELD(s32, actorState, 0x44);
        if (stateFlags & 0x10) {
            FIELD(s32, actorState, 0x44) = stateFlags ^ 0x10;
        }
    }
    return request->params;
}
