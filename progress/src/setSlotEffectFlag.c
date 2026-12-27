extern char pendingLevel[];
void setSlotEffectFlag(int a, char b) { char *p = pendingLevel + a; p[0x4A] = b; }
unsigned char getSlotEffectState(int a) { unsigned char *p = (unsigned char*)pendingLevel + a; return p[0x48]; }
char func_8026B744(int a) { char *p = pendingLevel + a; return p[0x4A]; }
