typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} ContRequestFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 pifRam[];
extern u8 gJoybusDeviceCount[];
#define gJoybusDeviceCount (gJoybusDeviceCount[0])

/* Reads the joybus response for each connected device from PIF RAM into its status entry, marking connected devices in the bit mask (bit i for device i). A device with a non-zero error is skipped. */
void readControllerStatus(u8 *connectedMask, OSContStatus *status)
{
    u8 *response;
    ContRequestFormat requestformat;
    int i;
    u8 mask = 0;

    response = pifRam;

    for (i = 0; i < gJoybusDeviceCount; i++, response += sizeof(requestformat), status++) {
        requestformat = *((ContRequestFormat *)response);
        status->errno = ((requestformat.rxsize & 0xC0) >> 4);

        if (status->errno != 0) {
            continue;
        }

        status->type = (requestformat.typel << 8) | requestformat.typeh;
        status->status = requestformat.status;
        mask |= (1 << i);
    }
    *connectedMask = mask;
}
