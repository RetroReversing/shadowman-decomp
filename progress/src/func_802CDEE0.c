extern s32 gInputFlags;
extern struct { char pad[0x44]; char *p; } effectMatrices;
extern char effectAnchor;
void queueEffectRequest(void *, void *, int, int, int, int);
int func_80268AF8(int);
void func_802CD7F0(int);

void func_802CDEE0(void) {
    if (!(gInputFlags & 0x100) || func_80268AF8(3) == 0) {
        *(f32 *)(effectMatrices.p + 0x14C) = *(f32 *)0x218828;
        queueEffectRequest(&effectAnchor, &effectMatrices, 0xDE, 0xA, 0, 0);
    }
    func_802CD7F0(0);
}
