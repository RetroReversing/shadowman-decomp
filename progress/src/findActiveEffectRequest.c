typedef struct { s32 a; s32 b; s32 c; s32 d; u8 id; u8 pad[3]; } Ent;
extern Ent effectRequestSlots[20];

/* Returns the index of the first effect request slot whose id matches and whose c field is set, or -1 if none does. */ s32 findActiveEffectRequest(u8 requestId) {
    s32 i;
    s32 result = -1;
    for (i = 0; i < 20; i++) {
        if (result == -1) {
            if (effectRequestSlots[i].id == requestId && effectRequestSlots[i].c != 0) {
                result = i;
            }
        } else {
            break;
        }
    }
    return result;
}
