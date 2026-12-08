extern char D_80045930[];
extern char D_80045C68[];
void func_80272830(void *, void *, s32, s32, s32, s32);
typedef struct { s32 pad; s32 type; char params[1]; } Request;
typedef struct { char pad[8]; void *actor; char tail[8]; } Entry;
#define FIELD(T, p, off) (*(T *)((char *)(p) + (off)))
void *func_802D52D8(Request *request)
{
    void *actor;
    void *record;
    s32 flags;
    switch (request->type) {
        case 3: func_80272830(D_80045C68,D_80045C68,0x1D,0,0,0); break;
        case 4: func_80272830(D_80045C68,D_80045C68,0x1E,0,0,0); break;
        case 8: func_80272830(D_80045C68,D_80045C68,0x39,0,0,0); break;
        case 9: func_80272830(D_80045C68,D_80045C68,0x35,0,0,0); break;
        case 17: func_80272830(D_80045C68,D_80045C68,7,0,0,0); break;
        case 18: func_80272830(D_80045C68,D_80045C68,0x1F,0,0,0); break;
    }
    actor = ((Entry *)D_80045930)[request->type].actor;
    if (actor && FIELD(s32, FIELD(void *, actor, 0x88), 0x18) == 1) {
        record = FIELD(void *, actor, 0x6C);
        flags = FIELD(s32, record, 0x44);
        if (flags & 0x10) {
            FIELD(s32, record, 0x44) = flags ^ 0x10;
        }
    }
    return request->params;
}
