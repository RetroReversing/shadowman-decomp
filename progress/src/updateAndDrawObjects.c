extern void emitOverlayDisplayLists(void);
extern void emitOverlayStateResetDl(void);
extern void updateSwirlEffect(void);
extern void updateSwirlPhases(void);
extern void updateSpiritMeshes(void);
extern void emitModelVertexSparks(void);
typedef struct Obj96D8C Obj96D8C;
typedef struct {
    void (*update)(Obj96D8C *);
    void (*draw)(Obj96D8C *);
} Type96D8C;
struct Obj96D8C {
    u8 pad0[0x3C];
    Obj96D8C *next;
    u8 pad40[8];
    Type96D8C *type;
    u8 pad4C[4];
    f32 unk50;
    s32 unk54;
    u8 pad58[0x18];
    s16 level;
};
extern s32 activeTeam;
extern Type96D8C D_80036C00, D_80036C08, D_80036C10, D_80036C20, D_80036D40, D_80036D48, D_80036D50, D_80036D58;
extern s32 activeZoneIds[];
extern s32 gLastQuantizedValue;
extern s32 D_8007BADC;
extern Obj96D8C *activeParticleList;
extern u8 pendingLevel[];

/* Runs the per-frame update and draw of every live object, skipping objects that belong to other levels unless their type is listed as level-independent. */ void updateAndDrawObjects(void) {
    Obj96D8C *obj;
    Obj96D8C *next;
    s32 levelIdx;
    s32 isActive;

    updateSpiritMeshes();
    emitOverlayStateResetDl();
    D_8007BADC = 0;
    if (gLastQuantizedValue & 0x800) {
        emitModelVertexSparks();
    }
    for (obj = activeParticleList; obj != NULL; obj = next) {
        next = obj->next;
        isActive = 1;
        if (obj->type != NULL) {
            if (obj->level != -1 && obj->level != activeTeam) {
                isActive = 0;
                if (obj->type == &D_80036C10 || obj->type == &D_80036D40) {
                    for (levelIdx = 0; activeZoneIds[levelIdx] != -1; levelIdx++) {
                        if (activeZoneIds[levelIdx] == obj->level) {
                            isActive = 1;
                            break;
                        }
                    }
                }
            }
            if (isActive == 1 && pendingLevel[0x23] == 0) {
                if (pendingLevel[0x20] == 1) {
                    if (obj->type == &D_80036C00 || obj->type == &D_80036C08 || obj->type == &D_80036C20 ||
                        obj->type == &D_80036C10 || obj->type == &D_80036D50 || obj->type == &D_80036D48 ||
                        obj->type == &D_80036D58) {
                        obj->type->update(obj);
                    }
                } else {
                    obj->type->update(obj);
                }
            } else if (obj->unk50 != -1.0f) {
                obj->unk54 = 0;
            }
            obj->type->draw(obj);
        }
    }
    updateSwirlEffect();
    updateSwirlPhases();
    emitOverlayDisplayLists();
}
