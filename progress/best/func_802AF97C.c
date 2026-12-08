s32 func_802244AC();
s32 func_802383C0();
s32 func_802397D0();
s32 func_8023981C();
s32 func_802398C8();
s32 func_8023B094();
s32 func_8026CB44();
s32 func_80296738();
void *func_802968C0();
s32 func_802AFE30();
extern s32 D_8002C1B0;
extern s32 D_8005EA2C;

typedef struct {
    u8 sp10[0x18];
    s32 sp28[7];
    u8 sp44[0x34];
    void *sp74;
    s32 sp78[2];
    u16 sp80;
    s32 sp90;
    f32 spA0[12];
    u8 spD0[0x30];
    u8 pad[0x10];
} Stack;

void func_802AF97C(u8 *arg0) {
    Stack st;
    f32 *temp_a0;
    f32 temp_f0;
    f32 temp_f2;
    s32 i;
    u8 *p;
    s32 v;
    s32 *list;
    s32 j;
    s32 *sp28 = st.sp28;

    if (arg0[0x51] == 3) {
        st.sp90 = func_80296738(0x28);
        if (st.sp90 != 0) {
            sp28[3] = *(s32 *)(arg0 + 0x54);
            sp28[4] = *(s32 *)(arg0 + 0x58);
            sp28[5] = *(s32 *)(arg0 + 0x5C);
            sp28[0] = 0;
            sp28[6] = *(s32 *)0x216814;
            sp28[1] = *(s32 *)(arg0 + 0x88);
            st.sp74 = func_802968C0(0x12, 0);
            st.sp78[0] = 0;
            st.sp78[1] = 0;
            st.sp80 = 0xFF;
            temp_f0 = *(f32 *)(arg0 + 0x30) * *(f32 *)0x216818;
            v = (s32)temp_f0;
            st.sp80 = (u8)v;
            if (st.sp90 != 0 && st.sp74 != NULL) {
                func_8026CB44(st.sp10, 0);
                i = 0;
                if (*(u16 *)((u8 *)st.sp74 + 0x3A) != 0) {
                    p = *(u8 **)((u8 *)st.sp74 + 0x28) + 5;
                    temp_f2 = *(f32 *)0x216824;
                    do {
                        p[i * 8 + 2] = 0xFF;
                        temp_f0 = (*(f32 *)(arg0 + 0x30) / *(f32 *)(arg0 + 0x2C)) * *(f32 *)0x216820;
                        if (temp_f2 <= temp_f0) {
                            v = (s32)(temp_f0 - temp_f2) | 0x80000000;
                        } else {
                            v = (s32)temp_f0;
                        }
                        p[i * 8 + -1] = (u8)v;
                        p[i * 8 + 1] = (u8)v;
                        p[i * 8] = (u8)v;
                        i++;
                        
                    } while (i < *(u16 *)((u8 *)st.sp74 + 0x3A));
                }
                st.spA0[0] = st.spA0[4] = st.spA0[8] = *(f32 *)(arg0 + 0x20);
                st.spA0[1] = st.spA0[2] = st.spA0[3] = st.spA0[5] = st.spA0[6] = st.spA0[7] = 0.0f;
                st.spA0[9] = st.spA0[10] = st.spA0[11] = 0.0f;
                st.sp90 = func_80296738(0x28);
                if (st.sp90 != 0) {
                    func_802397D0(D_8005EA2C + 0x3C);
                    func_8023B094(st.sp10);
                    func_802398C8(st.sp44, st.spA0, st.spD0);
                    temp_a0 = (f32 *)(D_8005EA2C + 0x3C);
                    func_802398C8(temp_a0, (f32 *)st.spD0, temp_a0);
                    func_802383C0(st.sp10);
                    D_8002C1B0 = st.sp90;
                    func_802244AC(st.sp10, 1);
                    func_8023981C(D_8005EA2C + 0x3C);
                    sp28[1] = -*(f32 *)(arg0 + 0x88) * *(f32 *)0x216828;
                    st.spA0[0] = st.spA0[4] = st.spA0[8] = *(f32 *)(arg0 + 0x20) * *(f32 *)0x21682C;
                    func_802397D0(D_8005EA2C + 0x3C);
                    func_8023B094(st.sp10);
                    func_802398C8(st.sp44, st.spA0, st.spD0);
                    temp_a0 = (f32 *)(D_8005EA2C + 0x3C);
                    func_802398C8(temp_a0, (f32 *)st.spD0, temp_a0);
                    func_802383C0(st.sp10);
                    D_8002C1B0 = st.sp90;
                    func_802244AC(st.sp10, 1);
                    func_8023981C(D_8005EA2C + 0x3C);
                    goto block_19;
                }
            }
        }
    } else {
block_19:
        list = *(s32 **)(arg0 + 0xC);
        j = 0;
        if (list != NULL) {
            do {
                if (list[0xC] != 0) {
                    func_802AFE30(list[0xC], arg0);
                }
                j++;
                list++;
            } while (j < 0xA);
        }
    }
}
