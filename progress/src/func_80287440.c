typedef struct { unsigned char pad0[0x170]; s32 value; s32 field_174; } GlobalStruct;
extern GlobalStruct D_80045930;
extern void func_8027003C(void);
extern void func_8027006C(void);
extern void *gPlayerActor;
void func_80287440(s32 arg0) {
    func_8027003C();
    D_80045930.value = arg0;
    D_80045930.field_174 = *(s32 *)((char *)gPlayerActor + 0x10C);
    func_8027006C();
}
