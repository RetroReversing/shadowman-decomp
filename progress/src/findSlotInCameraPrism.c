typedef struct {
    char pad_00[0x24];
    f32 pos[3];
    char pad_30[0x10];
} Record8010EE1C;

typedef struct {
    char pad_00[0x3E];
    s16 count;
    Record8010EE1C *records;
} Table8010EE1C;

extern Table8010EE1C animSlotIndices;
extern f32 stepperSoundOrigin;
void buildPrismPlanes(void *arg0, void *arg1, void *arg2, void *arg3);
s32 isSphereInPrism(void *arg0, void *arg1, f32 arg2);

/* Builds a prism from the three camera points. If the stepper sound is inside it, returns the
 * highest-index anim slot whose position is within 18 units of the prism, else -1. */
s32 findSlotInCameraPrism(void *p0, void *p1, void *p2)
{
    f32 slotPos[3];
    char prism[0x68];
    s32 i;
    Record8010EE1C *rec;

    buildPrismPlanes(p0, p1, p2, prism);
    if (isSphereInPrism(prism, &stepperSoundOrigin, 100.0f) & 0xFF) {
        i = animSlotIndices.count;
        rec = animSlotIndices.records;
        while (i != 0) {
            i--;
            slotPos[0] = rec->pos[0];
            slotPos[1] = rec->pos[1];
            slotPos[2] = rec->pos[2];
            if (isSphereInPrism(prism, slotPos, 18.0f) & 0xFF) {
                return i;
            }
            rec++;
        }
    }
    return -1;
}
