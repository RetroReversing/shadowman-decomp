#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void playPositionalSound(s32, void *, s32);
void mtxMulPoint(f32, f32, f32, f32 *, void *);
void pushNearbyObjects(void *, f32);
void recordObjImpact(void *, s32);
extern s32 gFragDecaySteps;
/* State machine: after an impact, slides an object along its local axis with decay. */ void updateImpactSlide(void *task) {
    f32 sp[3];
    s32 state;
    s32 remaining;
    s32 slideDist;
    void *obj;
    void *motion;

    obj = M2C_FIELD(task, void **, 8);
    motion = M2C_FIELD(obj, void **, 0x6C);
    if (M2C_FIELD(motion, s32 *, 0) != 1) pushNearbyObjects(obj, 40000.0f);
    state = M2C_FIELD(motion, s32 *, 0);
    switch ((u32)state) {
    case 0:
        M2C_FIELD(motion, s32 *, 0) = 1;
        if (M2C_FIELD(obj, s16 *, 0x7A) == 0x7F) {
            M2C_FIELD(obj, s16 *, 0x7A) = 1;
            mtxMulPoint(0.0f, 0.0f, (f32) M2C_FIELD(obj, s16 *, 0x7C), &sp[0], (u8 *)obj + 0x34);
            M2C_FIELD(obj, f32 *, 0x24) = M2C_FIELD(obj, f32 *, 0x24) + sp[0];
            M2C_FIELD(obj, f32 *, 0x28) = M2C_FIELD(obj, f32 *, 0x28) + sp[1];
            M2C_FIELD(obj, f32 *, 0x2C) = M2C_FIELD(obj, f32 *, 0x2C) + sp[2];
            M2C_FIELD(motion, s32 *, 0) = 3;
            return;
        }
        return;
    case 1:
        if (M2C_FIELD(obj, s16 *, 0x7A) == 1) {
            M2C_FIELD(motion, s32 *, 0) = 2;
            M2C_FIELD(motion, s32 *, 4) = M2C_FIELD(obj, s16 *, 0x7C);
            playPositionalSound(0x170, (u8 *)obj + 0x24, 0);
            recordObjImpact(obj, 0x7F);
            return;
        }
        break;
    case 2:
        slideDist = gFragDecaySteps * 2;
        remaining = M2C_FIELD(motion, s32 *, 4) - slideDist;
        M2C_FIELD(motion, s32 *, 4) = remaining;
        if (remaining < 0) {
            slideDist += remaining;
            M2C_FIELD(obj, s16 *, 0x7A) = 1;
            M2C_FIELD(motion, s32 *, 0) = 3;
        }
        mtxMulPoint(0.0f, 0.0f, (f32) slideDist, &sp[0], (u8 *)obj + 0x34);
        M2C_FIELD(obj, f32 *, 0x24) = M2C_FIELD(obj, f32 *, 0x24) + sp[0];
        M2C_FIELD(obj, f32 *, 0x28) = M2C_FIELD(obj, f32 *, 0x28) + sp[1];
        M2C_FIELD(obj, f32 *, 0x2C) = M2C_FIELD(obj, f32 *, 0x2C) + sp[2];
        break;
    }
}
