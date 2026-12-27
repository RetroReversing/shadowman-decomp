extern s32 D_8004EE28[];
extern u8 gJoybusDeviceCount;
extern s32 gJoybusDeviceTable[];
typedef struct { u8 b[8]; } Buf8;

/* Clears the joybus buffers, then writes one 8-byte command per device,
 * addressed by arg0, followed by the 0xFE end marker. */
void buildJoybusCommands(u8 arg0)
{
    Buf8 pat;
    s32 i;
    s32 *p;
    u8 *dst;
    u8 *cnt;
    s32 *q;

    i = 14;
    p = D_8004EE28;
    do {
        *p = 0;
        p--;
        i--;
    } while (i >= 0);
    q = gJoybusDeviceTable;
    q[15] = 1;
    dst = (u8 *)q;
    i = 0;
    cnt = &gJoybusDeviceCount;
    pat.b[0] = 0xFF;
    pat.b[1] = 1;
    pat.b[2] = 3;
    pat.b[3] = arg0;
    pat.b[4] = 0xFF;
    pat.b[5] = 0xFF;
    pat.b[6] = 0xFF;
    pat.b[7] = 0xFF;
    while (i < *cnt) {
        *(Buf8 *)dst = pat;
        dst += 8;
        i++;
    }
    *dst = 0xFE;
}
