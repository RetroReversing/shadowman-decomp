extern u8 pifRam[];

/* Reads the 6-byte response for PIF channel channel. Stores the status bits in out[3]; when the status is clear, stores the data halfword in out[0..1] and out[2]. */
void readPifChannelResponse(s32 channel, u8 *out) {
    struct { u8 b[6]; } reply;
    u8 *entry;
    s32 index;
    u8 status;

    entry = pifRam;
    for (index = 0; index < channel; index++) {
        entry++;
    }
    reply = *(typeof(reply) *)entry;
    status = (reply.b[1] & 0xC0) >> 4;
    out[3] = status;
    if (status == 0) {
        *(s16 *)out = (s16)(reply.b[3] | (reply.b[4] << 8));
        out[2] = reply.b[5];
    }
}
