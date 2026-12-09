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

typedef struct {
    u8 dummy, txsize, rxsize, command, addrh, addrl;
    u8 data[32];
    u8 datacrc;
    u8 end;
} BytePacket;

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
    MotorPacket *pkt;
MotorPacket *__repair_phase_pkt;
    s32 ret;
    s32 lit_FE;
    s32 i;
s32 __repair_phase_i;
    u8 *bytes;
u8 *__repair_phase_bytes;
    u8 *fill0;
    u8 *fill1;
    u32 *words;
u32 *__repair_phase_words;
    u8 *start;
    u8 *stop;

    pak->queue = queue;
    pak->channel = channel;
    pak->status = 0;
    pak->activeBank = 0x80;
    lit_FE = 0xFE;
    i = 31;
    bytes = &probe[31];
    do {
        *bytes = lit_FE;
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

    __repair_phase_bytes = &probe[31];
    i = 31;
    do {
        *__repair_phase_bytes = 0x80;
        --i;
        --__repair_phase_bytes;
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
        goto __shared_return_0;
    }

    fill0 = D_8004EF40;
    fill1 = D_8004F060;
    i = 0;
    do {
        fill0[i] = 1;
        fill1[i] = 0;
        i++;
    } while (i < 32);

    pkt = &packet;
    do { do { start = (u8 *)D_8004EE40[channel]; } while (0); } while (0);
    i = 14;
    words = (u32 *)(start + 0x38);
    do {
        *words = 0;
        --i;
        --words;
    } while (i >= 0);
    ((u32 *)start)[15] = 1;
    pkt->dummy = 0xFF;
    pkt->txsize = 0x23;
    pkt->rxsize = 1;
    pkt->command = 3;
    packet.address = (0x600 << 5) | (func_801154E0(0x600) & 0xFF);
    pkt->dataCrc = 0xFF;
    i = 0;
    do {
        pkt->data[i] = *fill0++;
        i++;
    } while (i < 32);
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *start++ = 0;
        }
    }
    *(BytePacket *)start = *(BytePacket *)pkt;
    start[40] = 0xFE;

    __repair_phase_pkt = &packet;
    stop = (u8 *)D_8004EF60[channel];
    __repair_phase_words = (u32 *)(stop + 0x38);
    i = 14;
    do {
        *__repair_phase_words = 0;
        --i;
        --__repair_phase_words;
    } while (i >= 0);
    ((u32 *)stop)[15] = 1;
    __repair_phase_pkt->dummy = 0xFF;
    __repair_phase_pkt->txsize = 0x23;
    __repair_phase_pkt->rxsize = 1;
    __repair_phase_pkt->command = 3;
    __repair_phase_pkt->address = (0x600 << 5) | (func_801154E0(0x600) & 0xFF);
    __repair_phase_pkt->dataCrc = 0xFF;
    __repair_phase_i = 0;
    do {
        __repair_phase_pkt->data[__repair_phase_i] = *fill1++;
        __repair_phase_i++;
    } while (__repair_phase_i < 32);
    if (channel != 0) {
        for (i = 0; i < channel; i++) {
            *stop++ = 0;
        }
    }
    *(BytePacket *)stop = *(BytePacket *)__repair_phase_pkt;
    stop[40] = 0xFE;
    D_80027700[channel] = 1;
    __shared_return_0:
    return 0;
}
