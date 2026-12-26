typedef struct { char pad[4]; u16 flags; char pad2[0x32]; } Ent;
typedef struct {
    s16 a;
    s16 b;
    char pad[0x18];
    u16 flags;
    char pad2[0x12];
    Ent *ents;
} S75518;
extern S75518 effectMatrices;
extern s32 D_8002DBDC;
extern s32 D_8002DBEC;
extern s32 D_80072BEC;
void updatePendingEffectRequests(void);

void func_802C1DA0(void) {
    if (!(effectMatrices.flags & 4)) {
        updatePendingEffectRequests();
        if (effectMatrices.a != -1 && effectMatrices.a != 0x102 && (effectMatrices.ents[effectMatrices.a].flags & 2)) {
            D_8002DBDC = 1;
            D_80072BEC = 0;
        }
        if (effectMatrices.b != -1 && effectMatrices.b != 0x103 && (effectMatrices.ents[effectMatrices.b].flags & 2)) {
            D_8002DBEC = 1;
            D_80072BEC = 1;
        }
    }
}
