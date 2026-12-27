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
s32 randomInt();
f32 randomFloatUpTo(f32);
M2C_UNK transformPointByMatrix(M2C_UNK *, s32, s32, void *);
M2C_UNK spawnSparkParticle(void *, f32 *, f32, f32, f32, s32, f32, s32, s32, s32, s32);
extern M2C_UNK animSlotIndices;
extern M2C_UNK D_8007DB88;
/* Spawns a burst of spark particles at the emitter's position, then drains its amount by the per-frame rate and clamps it at zero. */ void emitSparkBurst(void *emitter) {
    f32 __repair_fzero = 0.0f;
    f32 sp30[3]; f32 scale; f32 amount;
    transformPointByMatrix(&animSlotIndices, M2C_FIELD(emitter,s32 *,0x6C), emitter+0xC,emitter);
    sp30[2]=__repair_fzero; sp30[0]=__repair_fzero;
    sp30[1]=randomFloatUpTo(*(f32 *)0x2160D0)+*(f32 *)0x2160D4;
    scale=randomFloatUpTo(*(f32 *)0x2160D8)+*(f32 *)0x2160DC;
    { f32 __unused = 0.0f; (void)__unused; }
    { f32 t = (f32)(randomInt()%3); __repair_rows: { spawnSparkParticle(emitter,sp30,0.999f,0.8f,scale,0x1C,t,0x80,0x80,0x80,3); } }
    if(0) goto __repair_rows;
    amount=M2C_FIELD(emitter,f32 *,0x54)-M2C_FIELD(&D_8007DB88,f32 *,4);
    M2C_FIELD(emitter,f32 *,0x54)=amount;
    if(amount<=0.0f) M2C_FIELD(emitter,f32 *,0x54)=__repair_fzero;
}
