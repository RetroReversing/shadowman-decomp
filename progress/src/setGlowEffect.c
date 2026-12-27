typedef struct { char pad30[0x30]; float f30; char pad34[0x30]; void *p64; int i68; char pad6c[0x14]; int i80; } S75610;
extern char D_8004AEA0[];
extern S75610 D_80075610;
extern int D_8007569C;
extern int gGlowEffectHandle;
extern int D_800305A0;
int getImageBankHandle(void *, s16);
void *createMarkedChildNode(void *, s16);

/* Sets up the glow effect for a level: clears it when either id is -1, otherwise stores the glow handle and attaches its object, with the glow's start value. */ void setGlowEffect(int level, s16 glowId, s16 objectId) {
    void *glowObj;
    if (glowId == -1 || objectId == -1) {
        D_800305A0 = 0;
        return;
    }
    {
        int handle = getImageBankHandle(D_8004AEA0, glowId);
        D_8007569C = handle;
        gGlowEffectHandle = handle;
    }
    glowObj = createMarkedChildNode(D_8004AEA0, objectId);
    D_80075610.p64 = glowObj;
    ((unsigned short *)glowObj)[0x3C/2] &= 0xFFF7;
    D_80075610.i68 = 0;
    D_80075610.i80 = D_8007569C;
    D_80075610.f30 = *(float *)0x20E1D0;
}
