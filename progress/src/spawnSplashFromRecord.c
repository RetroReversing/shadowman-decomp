/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *spawnClipCenterSplash();                              /* extern */
extern s32 splashSpawnedFlag;

/* Spawns a clip-centre splash from a record: copies the record's start position, sets its speed when the record's speed is at least 201, and returns the record's next entry. */
void *spawnSplashFromRecord(void *record) {
    f32 speedF;
    s32 speed;
    void *particle;

    particle = spawnClipCenterSplash();
    if (particle != NULL) {
        M2C_FIELD(particle, f32 *, 0) = (f32) M2C_FIELD(record, s32 *, 8);
        M2C_FIELD(particle, f32 *, 4) = (f32) M2C_FIELD(record, s32 *, 0xC);
        speed = M2C_FIELD(record, s32 *, 0x10);
        if (speed >= 0xC9) {
            speedF = (f32) speed;
            M2C_FIELD(particle, f32 *, 0x54) = speedF;
            M2C_FIELD(particle, f32 *, 0x50) = speedF;
        }
    }
    splashSpawnedFlag = 1;
    return record + 0x14;
}
