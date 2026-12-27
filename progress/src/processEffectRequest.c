typedef struct { s16 a; s16 b; s16 c; char pad2[0x2E]; s32 f34; } Q;
typedef struct { char pad[8]; void *p8; Q *pC; s32 f10; } R;
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; } A;
s32 queueEffectRequest(void *, void *, s32, s32, s32, s32);
extern R effectRequestSlots[];

/* Stores the request's value in its effect slot, clears the slot's three flags, queues the effect, and returns the next request entry. */ A *processEffectRequest(A *request) {
    effectRequestSlots[request->f4].pC->f34 = request->f10;
    effectRequestSlots[request->f4].pC->c = -1;
    effectRequestSlots[request->f4].pC->b = -1;
    effectRequestSlots[request->f4].pC->a = -1;
    queueEffectRequest(effectRequestSlots[request->f4].p8, effectRequestSlots[request->f4].pC, request->f8, 0xA, request->fC, 2);
    return request + 1;
}
