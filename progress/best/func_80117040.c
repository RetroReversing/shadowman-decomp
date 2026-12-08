/* identical to func_802BB520 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6670_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802A1270 in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80117370(s32, void *);                 /* extern */
M2C_UNK func_80117E1C(void **, void *);             /* extern */
M2C_UNK func_80117FB8(s32, void *);                 /* extern */
s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *D_800285D8;
extern void *D_800285E0;

void func_80117040(void *arg0, s32 arg1_in) {
  s32 arg1;
    void **__base_D_800B9EB8;
    s32 temp_s2;
    void *var_s0;
  arg1 = arg1_in;

    var_s0 = arg0;
    temp_s2 = __osDisableInt();
    if (var_s0 == NULL) {
        var_s0 = D_800285E0;
    }
    if (M2C_FIELD(var_s0, s32 *, 4) != arg1) {
        M2C_FIELD(var_s0, s32 *, 4) = arg1;
        if ((var_s0 != D_800285E0) && (M2C_FIELD(var_s0, u16 *, 0x10) != 1)) {
            func_80117370(M2C_FIELD(var_s0, s32 *, 8), var_s0);
            func_80117FB8(M2C_FIELD(var_s0, s32 *, 8), var_s0);
        }
        __base_D_800B9EB8 = &D_800285D8;
        if (M2C_FIELD(D_800285E0, s32 *, 4) < M2C_FIELD((*__base_D_800B9EB8), s32 *, 4)) {
            M2C_FIELD(D_800285E0, s16 *, 0x10) = 2;
            func_80117E1C(__base_D_800B9EB8, D_800285E0);
        }
    }
    __osRestoreInt(temp_s2);
}
