extern char effectClock[];
void func_8026B718(int a, char b) { char *p = effectClock + a; p[0x4A] = b; }
unsigned char func_8026B72C(int a) { unsigned char *p = (unsigned char*)effectClock + a; return p[0x48]; }
char func_8026B744(int a) { char *p = effectClock + a; return p[0x4A]; }
