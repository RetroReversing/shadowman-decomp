typedef struct {
    s32 f0;
    f32 pos[3];
    s32 a, b, c;
    char pad1C[3];
    u8 f1F;
    char pad20[4];
    s16 f24;
} Obj;
s32 func_80273FF8();
void spawnTypedObject(f32 *, f32 *, s32, u32, s32, s32);
void modelSlotRequest(s32, s32, s32);
extern s32 activeModelBank;

/* Spawns the effect described by an object record at its position: switches the record's model slot, then sends the effect spawner (spawnTypedObject) the position, rotation (a, b), type, the float c converted to a u32 flag word, the script pointer and arg5. Returns 1 when spawned. */ s32 spawnObjectEffect(Obj *rec, s32 effectType) {
    f32 spawnPos[3];
    f32 spawnRot[3];

    if ((func_80273FF8() & 0xFF) == 1) {
        spawnPos[0] = rec->pos[0];
        spawnPos[1] = rec->pos[1];
        spawnPos[2] = rec->pos[2];
        spawnRot[0] = (f32) rec->a;
        spawnRot[1] = (f32) rec->b;
        spawnRot[2] = 0;
        modelSlotRequest(activeModelBank, rec->f24, 1);
        {
            f32 u32Limit = *(f32 *)0x20DC58;
            spawnTypedObject(spawnPos, spawnRot, effectType & 0xFF, (u32)(!(u32Limit <= (f32) rec->c) ? (s32)(f32) rec->c : ((s32)((f32) rec->c - u32Limit) | 0x80000000U)), rec->f0, rec->f1F);
        }
        return 1;
    }
    return 0;
}
