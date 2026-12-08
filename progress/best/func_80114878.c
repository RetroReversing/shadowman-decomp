typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad0C[0x59];
    u8 activeBank;
} Pak;

typedef struct {
    u8 dummy, txsize, rxsize, command;
    u16 address;
    u8 data[32];
    u8 dataCrc;
} MotorPacket;

s32 func_80114D60(void *, s32, u16, u8 *);
s32 func_80115120(void *, s32, u16, u8 *, s32);
s32 func_801154E0(u32);

extern s32 D_80027700[];
extern u32 D_8004EE40[][16];
extern u32 D_8004EF60[][16];
extern u8 D_8004EF40[];
extern u8 D_8004F060[];

s32 func_80114878(void *queue, Pak *pak, s32 channel)
{
    u8 probe[32];
    MotorPacket packet;
    s32 ret, i;
    u8 *bytes, *fill;
    u32 *words;
    u8 *start, *stop;

    pak->queue = queue;
    pak->channel = channel;
    pak->status = 0;
    pak->activeBank = 0x80;
    i = 31;
    bytes = &probe[31];
    do {
        *bytes = 0xFE;
        --i;
        --bytes;
    } while (i >= 0);

    ret = func_80115120(queue, channel, 0x400, probe, 0);
    if (ret == 2) {
        ret = func_80115120(queue, channel, 0x400, probe, 0);
    }
    if (ret != 0) {
        return ret;
    }
    ret = func_80114D60(queue, channel, 0x400, probe);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (probe[31] == 0xFE) {
        return 11;
    }

    i = 31;
    bytes = &probe[31];
    do {
        *bytes = 0x80;
        --i;
        --bytes;
    } while (i >= 0);

    ret = func_80115120(queue, channel, 0x400, probe, 0);
    if (ret == 2) {
        ret = func_80115120(queue, channel, 0x400, probe, 0);
    }
    if (ret != 0) {
        return ret;
    }
    ret = func_80114D60(queue, channel, 0x400, probe);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (probe[31] != 0x80) {
        return 11;
    }
    if (D_80027700[channel] != 0) {
        return 0;
    }

    i = 0;
    loop_goto_1:
    {
        D_8004EF40[i] = 1;
        D_8004F060[i] = 0;
        i++;
    }
    if (i < 32)
    {
        goto loop_goto_1;
    }

    fill = D_8004EF40;
    start = (u8 *)D_8004EE40[channel];
    words = &D_8004EE40[channel][14];
    i = 14;
    do {
        *words = 0;
        --i;
        --words;
    } while (i >= 0);
    D_8004EE40[channel][15] = 1;
    packet.txsize = 0x23;
    packet.dummy = 0xFF;
    packet.rxsize = 1;
    packet.command = 3;
    packet.address = (0x600 << 5) | (func_801154E0(0x600) & 0xFF);
    packet.dataCrc = 0xFF;
    i = 0;
    do {
        packet.data[i] = *fill++;
        i++;
    } while (i < 32);
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *start++ = 0;
        }
    }
    *(MotorPacket *)start = packet;
    start[40] = 0xFE;

    fill = D_8004F060;
    stop = (u8 *)D_8004EF60[channel];
    words = &D_8004EF60[channel][14];
    i = 14;
    do {
        *words = 0;
        --i;
        --words;
    } while (i >= 0);
    D_8004EF60[channel][15] = 1;
    packet.txsize = 0x23;
    packet.dummy = 0xFF;
    packet.rxsize = 1;
    packet.command = 3;
    packet.address = (0x600 << 5) | (func_801154E0(0x600) & 0xFF);
    packet.dataCrc = 0xFF;
    i = 0;
    do {
        packet.data[i] = *fill++;
        i++;
    } while (i < 32);
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *stop++ = 0;
        }
    }
    *(MotorPacket *)stop = packet;
    stop[40] = 0xFE;
    D_80027700[channel] = 1;
    return 0;
}
