typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} OSContRequestFormat;

typedef struct {
    u16 type;
    u8 status;
    u8 errorCode;
} OSContStatus;

typedef struct {
    u8 count;
} Count;

extern u8 D_8004EDF0[];
extern Count gJoybusDeviceCount;

/* Reads the per-device joybus response blocks at D_8004EDF0 and fills statuses[] for each device, setting bit i in *devicePresentMask for every device that answered without an error. */
void parseJoybusStatus(u8 *devicePresentMask, OSContStatus *statuses)
{
    u8 *ptr;
    OSContRequestFormat requestFormat;
    int i;
    u8 presentBits = 0;

    ptr = D_8004EDF0;

    for (i = 0; i < gJoybusDeviceCount.count; i++, ptr += sizeof(requestFormat), statuses++) {
        do { do { requestFormat = *((OSContRequestFormat *)ptr); } while (0); } while (0);
        statuses->errorCode = ((requestFormat.rxsize & 0xC0) >> 4);

        if (statuses->errorCode != 0) {
            continue;
        }

        statuses->type = (requestFormat.typel << 8) | requestFormat.typeh;
        statuses->status = requestFormat.status;
        presentBits |= (1 << i);
    }
    *devicePresentMask = presentBits;
}
