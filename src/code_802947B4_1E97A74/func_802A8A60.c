#include "decompdecomp_sync_2cb3da9f6ba637687bdf.h"
#line 1 "func.c"
extern f32 D_8007DB8C;
s32 func_80109A1C(s32);
s32 func_80113AD0(void);
f32 func_8022EBE8(f32);
f32 func_8022EC3C(f32);
s32 func_8029B14C(s32, s32, f32, f32, s32);
void func_802A6448(void *);
s32 func_802A6508(void *, s32);
s32 func_802A6808(void);
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;
void func_802A8A60(void *arg0)
{
    f32 sp18[3];
    Vec3f frame;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fv0;
    s32 temp_a0;
    u32 var_s0;

    func_802A6808();
    if (!((*((u8 *) (((char *) arg0) + 0x50))) & 4)) {
        if ((*((u8 *) (((char *) (((*((s32 *) (((char *) arg0) + 0x44))) * 0x50) + (*((s32 *) (((char *) (*((s32 **) (((char *) arg0) + 8)))) + 8))))) + 0x33))) & 1) {
            *((f32 *) (((char *) arg0) + 0x70)) -= D_8007DB8C * (*((f32 *) 0x2163A0));
        }
    }
    temp_fv0 = (*((f32 *) (((char *) arg0) + 0x30))) - D_8007DB8C;
    *((f32 *) (((char *) arg0) + 0x30)) = temp_fv0;
    if (temp_fv0 <= 0.0f) {
        *((f32 *) (((char *) arg0) + 0x30)) = 0.0f;
    }
    var_s0 = 0;
    if (!((*((u8 *) (((char *) arg0) + 0x50))) & 4)) {
        for (; var_s0 < 3U; var_s0++) {
            func_8029B14C((s32) ((char *) arg0 + 0x54), (s32) ((char *) arg0 + 0x6C), 0.2f, 15.0f, 2);
        }
        if ((*((f32 *) 0x2163A8)) < func_8022EC3C(*((f32 *) 0x2163A4))) {
            for (var_s0 = 0; var_s0 < 3U; var_s0++) {
                func_8029B14C((s32) ((char *) arg0 + 0x54), (s32) ((char *) arg0 + 0x6C), 0.2f, 60.0f, 2);
            }
        }
    } else {
        temp_fs0 = *((f32 *) 0x2163AC);
        for (; var_s0 < 3U; var_s0++) {
            sp18[0] = func_8022EBE8(temp_fs0);
            sp18[1] = func_8022EBE8(temp_fs0);
            sp18[2] = func_8022EBE8(temp_fs0);
            func_8029B14C((s32) ((char *) arg0 + 0x54), (s32) sp18, 0.9f, 15.0f, 2);
        }
        if ((func_80113AD0() % 10) >= 8) {
            {
                f32 temp = 0.0f;
                sp18[2] = temp;
                sp18[0] = temp;
            }
            sp18[1] = func_8022EC3C(*((f32 *) 0x2163B0)) + (*((f32 *) 0x2163B4));
            frame = *(Vec3f *) ((char *) arg0 + 0x54);
            temp_fs0_2 = *((f32 *) 0x2163B8);
            frame.x += func_8022EBE8(temp_fs0_2);
            frame.z += func_8022EBE8(temp_fs0_2);
            func_8029B14C((s32) &frame, (s32) sp18, 0.9f, 15.0f, 2);
        }
    }
    var_s0 = 0;
    if ((*((f32 *) (((char *) arg0) + 0x30))) <= 0.0f) {
        temp_fs0_3 = *((f32 *) 0x2163BC);
        for (; var_s0 < 16U; var_s0++) {
            sp18[0] = func_8022EBE8(temp_fs0_3);
            sp18[1] = func_8022EBE8(temp_fs0_3);
            sp18[2] = func_8022EBE8(temp_fs0_3);
            func_8029B14C((s32) ((char *) arg0 + 0x54), (s32) sp18, 0.94f, 35.0f, 2);
        }
        temp_a0 = *((s32 *) (((char *) arg0) + 0x1C));
        if (temp_a0 != 0) {
            func_80109A1C(temp_a0);
        }
        func_802A6508(arg0, 0xD);
        func_802A6448(arg0);
    }
}

