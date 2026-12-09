typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} FldRegs;
typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} ComRegs;
typedef struct {
    u8 type;
    ComRegs comRegs;
    FldRegs fldRegs[2];
} ViMode;
typedef struct {
    f32 factor;
    u16 offset;
    u32 scale;
} ViScale;
typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    ViMode *modep;
    u32 control;
    void *msgq;
    void *msg;
    ViScale x;
    ViScale y;
} ViContext;

u32 func_801176C0(void *);
extern ViContext *D_80027780;
extern ViContext *D_80027784;
extern u32 D_A4400000;

#define VI_REG(off) (*(volatile u32 *)(0xA4400000 | (off)))

void func_80116410(void)
{
    ViMode *vm;
    ViContext *vc;
    u32 origin;
    u32 hStart;
    u32 field;
    u32 t;

    field = VI_REG(0x10) & 1;
    vc = D_80027784;
    vm = vc->modep;
    origin = func_801176C0(vc->framep) + vm->fldRegs[field].origin;
    if (vc->state & 2) {
        vc->x.scale |= vm->comRegs.xScale & ~0xFFF;
    } else {
        vc->x.scale = vm->comRegs.xScale;
    }
    if (vc->state & 4) {
        t = vm->fldRegs[field].yScale & 0xFFF;
        {
            u32 *sp = &vc->y.scale;
            *sp = vc->y.factor * t;
        }
        vc->y.scale |= vm->fldRegs[field].yScale & ~0xFFF;
    } else {
        vc->y.scale = vm->fldRegs[field].yScale;
    }
    hStart = vm->comRegs.hStart;
    if (vc->state & 0x20) {
        hStart = 0;
    }
    if (vc->state & 0x40) {
        vc->y.scale = 0;
        origin = func_801176C0(vc->framep);
    }
    if (vc->state & 0x80) {
        vc->y.scale = (vc->y.offset << 16) & 0x3FF0000;
        origin = func_801176C0(vc->framep);
    }
    VI_REG(0x04) = origin;
    VI_REG(0x08) = vm->comRegs.width;
    VI_REG(0x14) = vm->comRegs.burst;
    VI_REG(0x18) = vm->comRegs.vSync;
    VI_REG(0x1C) = vm->comRegs.hSync;
    VI_REG(0x20) = vm->comRegs.leap;
    VI_REG(0x24) = hStart;
    VI_REG(0x28) = vm->fldRegs[field].vStart;
    VI_REG(0x2C) = vm->fldRegs[field].vBurst;
    VI_REG(0x0C) = vm->fldRegs[field].vIntr;
    VI_REG(0x30) = vc->x.scale;
    VI_REG(0x34) = vc->y.scale;
    D_A4400000 = vc->control;
    D_80027784 = D_80027780;
    D_80027780 = vc;
    *D_80027784 = *D_80027780;
}
