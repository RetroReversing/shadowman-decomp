s32 func_80240918(void *);
u16 sweepMeshTriangles(u16, u16);
extern void *activeSkin;
extern void *gSweepMesh;
extern u8 sweepState;
void func_80240A80(s32 arg0) {
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *temp_v1;
    u8 *s1;
    f32 dot;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    s1 = &sweepState;
    if (*(s32 *)(s1 + 0x78) == 0) {
        if (arg0 < 0) {
            temp_s0 = *(u8 **)((u8 *)activeSkin + 8) + (~arg0 * 0x28);
            if (func_80240918(temp_s0 + 0xC) != 0) {
                sweepMeshTriangles(*(s16 *)temp_s0, *(s16 *)(temp_s0 + 2));
            }
        } else {
            temp_s0_2 = *(u8 **)((u8 *)activeSkin + 4) + (arg0 * 0x22);
            if (func_80240918(temp_s0_2 + 0xE) != 0) {
                temp_v1 = *(u8 **)((u8 *)gSweepMesh + 0x1C) + (*(s16 *)temp_s0_2 * 0x10);
                dot = (*(f32 *)(s1 + 0) * *(f32 *)temp_v1) + (*(f32 *)(s1 + 4) * *(f32 *)(temp_v1 + 4)) + (*(f32 *)(s1 + 8) * *(f32 *)(temp_v1 + 8)) + *(f32 *)(temp_v1 + 0xC);
                *(f32 *)((u8 *)__builtin_frame_address(0) + 0x10) = dot;
                if (dot < 0.0f) {
                    func_80240A80(*(s16 *)(temp_s0_2 + 4));
                    func_80240A80(*(s16 *)(temp_s0_2 + 2));
                } else {
                    func_80240A80(*(s16 *)(temp_s0_2 + 2));
                    func_80240A80(*(s16 *)(temp_s0_2 + 4));
                }
            }
        }
    }
}
