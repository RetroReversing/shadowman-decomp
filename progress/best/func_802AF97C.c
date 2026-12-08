s32 func_802244AC();
s32 func_802383C0();
s32 func_802397D0();
s32 func_8023981C();
s32 func_802398C8();
s32 func_8023B094();
s32 func_8026CB44();
s32 func_80296738();
void *func_802968C0(s32, f32);
s32 func_802AFE30();
extern s32 D_8002C1B0;
extern s32 D_8005EA2C;

typedef struct { s32 x, y, z; } Vec3i;
typedef struct {
    f32 m28;
    f32 m2C;
    f32 m30;
    Vec3i m34;
    f32 m40;
} Sub;

typedef struct {
    u8 sp10[0x18];
    Sub sp28;
    u8 sp44[0x30];
    void *sp74;
    s32 sp78[2];
    u8 sp80;
    u8 pad81[0xF];
    s32 sp90;
    u8 pad94[0xC];
    f32 spA0[12];
    u8 spD0[0x30];
} Stack;

void func_802AF97C(s8 *arg0) {
    Stack st;
    f32 temp_f0;
    f32 limit;
    f32 scale_1;
    f32 scale_2;
    f32 lim2;
    u32 v;
    u32 i;
    u8 *p;
    u8 *tex;
    s32 *list;
    s32 *list_gc;
    u32 j;
    float temp;

    if (arg0[0x51] == 3) {
        st.sp90 = func_80296738(0x28);
        if (st.sp90 != 0) {
            st.sp28.m34 = *(Vec3i *)(arg0 + 0x54);
            temp = 0.0f;
            st.sp28.m30 = temp;
            st.sp28.m28 = temp;
            st.sp28.m2C = *(f32 *)(arg0 + 0x88);
            st.sp28.m40 = *(f32 *)0x216814;
            st.sp74 = func_802968C0(0x12, temp);
            st.sp78[1] = 0;
            st.sp78[0] = 0;
            st.sp80 = 0xFF;
            temp_f0 = *(f32 *)(arg0 + 0x30) * *(f32 *)0x216818;
            limit = *(f32 *)0x21681C;
            if (!(limit <= temp_f0)) {
                v = (s32)temp_f0;
            } else {
                v = (s32)(temp_f0 - limit) | 0x80000000;
            }
            st.sp80 = v;
            if (st.sp90 != 0 && st.sp74 != NULL) {
                func_8026CB44(st.sp10, 0);
                tex = st.sp74;
                i = 0;
                if (*(u16 *)(tex + 0x3A) != 0) {
                    u32 v_a1;
                    p = *(u8 **)(tex + 0x28) + 5;
                    scale_1 = *(f32 *)0x216820;
                    lim2 = *(f32 *)0x216824;
                    do {
                        p[i * 8 + 2] = 0xFF;
                        temp_f0 = (*(f32 *)(arg0 + 0x30) / *(f32 *)(arg0 + 0x2C)) * scale_1;
                        if (!(lim2 <= temp_f0)) {
                            v_a1 = (s32)temp_f0;
                            p[i * 8 + -1] = v_a1;
                        } else {
                            v_a1 = (s32)(temp_f0 - lim2) | 0x80000000;
                            p[i * 8 + -1] = v_a1;
                        }
                        p[i * 8 + 1] = v_a1;
                        p[i * 8] = v_a1;
                        i++;
                    } while (i < *(u16 *)(tex + 0x3A));
                }
                st.spA0[1] = st.spA0[2] = st.spA0[3] = 0.0f;
                st.spA0[5] = st.spA0[6] = st.spA0[7] = 0.0f;
                st.spA0[9] = st.spA0[10] = st.spA0[11] = 0.0f;
                st.spA0[0] = st.spA0[4] = st.spA0[8] = *(f32 *)(arg0 + 0x20);
                st.sp90 = func_80296738(0x28);
                if (st.sp90 != 0) {
                    func_802397D0(D_8005EA2C + 0x3C);
                    func_8023B094(st.sp10);
                    func_802398C8(st.sp44, st.spA0, st.spD0);
                    func_802398C8(D_8005EA2C + 0x3C, st.spD0, D_8005EA2C + 0x3C);
                    func_802383C0(st.sp10);
                    D_8002C1B0 = st.sp90;
                    func_802244AC(st.sp10, 1);
                    func_8023981C(D_8005EA2C + 0x3C);
                    st.sp28.m2C = -*(f32 *)(arg0 + 0x88) * *(f32 *)0x216828;
                    scale_2 = *(f32 *)0x21682C;
                    st.spA0[0] = *(f32 *)(arg0 + 0x20) * scale_2;
                    st.spA0[4] = *(f32 *)(arg0 + 0x20) * scale_2;
                    st.spA0[8] = *(f32 *)(arg0 + 0x20) * scale_2;
                    func_802397D0(D_8005EA2C + 0x3C);
                    func_8023B094(st.sp10);
                    func_802398C8(st.sp44, st.spA0, st.spD0);
                    func_802398C8(D_8005EA2C + 0x3C, st.spD0, D_8005EA2C + 0x3C);
                    func_802383C0(st.sp10);
                    D_8002C1B0 = st.sp90;
                    func_802244AC(st.sp10, 1);
                    func_8023981C(D_8005EA2C + 0x3C);
                }
            }
        }
    } else {
        list = *(s32 **)(arg0 + 0xC);
        if (list != NULL) {
            list_gc = list;
            list = NULL;
            j = 0;
            do {
                if (list_gc[0xC] != 0) {
                    func_802AFE30(list_gc[0xC], arg0);
                }
                j++;
                list_gc++;
            } while (j < 0xA);
        }
    }
}
