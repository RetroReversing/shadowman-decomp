typedef struct { f32 x, y, z; } V34CC;
typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad34[0x1D];
    s8 unk51;
    u8 pad52[2];
    V34CC unk54;
    u8 pad60[8];
    f32 unk68;
    V34CC unk6C;
    u8 pad78[0x14];
    f32 unk8C;
    u8 pad90[8];
    f32 unk98;
} O34CC;
typedef struct { f32 unk0[5]; f32 unk14; } G34CC;
s32 randomInt(void);
f32 randomFloatRange(f32);
f32 randomFloatUpTo(f32);
void func_802A1140(V34CC *, void *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
void releaseProjectile(void *);
void updateCollisionOwner(void *);
extern u8 effectSourcePoints[];
extern G34CC pendingLevel;
extern G34CC D_8007DB88;

void func_802B34CC(O34CC *arg0) {
    V34CC step;
    V34CC pos;
    u32 i;
    s32 a;
    s32 b;
    f32 x;
    f32 y;
    f32 k;

    arg0->unk30 -= D_8007DB88.unk0[1];
    if (arg0->unk30 <= 0.0f) {
        arg0->unk30 = 0.0f;
    }
    if (arg0->unk51 == 0) {
        updateCollisionOwner(arg0);
        step = arg0->unk6C;
        step.x *= *(f32 *)0x216A18;
        step.y *= *(f32 *)0x216A18;
        step.z *= *(f32 *)0x216A18;
        pos.x = arg0->unk54.x - arg0->unk6C.x;
        pos.y = arg0->unk54.y - arg0->unk6C.y;
        pos.z = arg0->unk54.z - arg0->unk6C.z;
        k = *(f32 *)0x216A1C;
        for (i = 0; i < 8; i++) {
            switch (randomInt() % 3) {
            default:
                a = 0xDC;
                b = 0xBE;
                break;
            case 0:
                a = 0xA0;
                b = 0x14;
                break;
            case 1:
                a = 0xBE;
                b = 0x32;
                break;
            }
            x = randomFloatUpTo(k) + k;
            y = randomFloatRange(*(f32 *)0x216A20) + *(f32 *)0x216A24;
            func_802A1140(&pos, effectSourcePoints, 0.95f, x, y, 0x1C, (f32)(randomInt() % 3), a, b, 0xFF, 1);
            pos.x += step.x;
            pos.y += step.y;
            pos.z += step.z;
        }
    }
    arg0->unk8C += arg0->unk98 * pendingLevel.unk14;
    arg0->unk68 += 2.0f * pendingLevel.unk14;
    if (arg0->unk30 <= 0.0f) {
        releaseProjectile(arg0);
    }
}
