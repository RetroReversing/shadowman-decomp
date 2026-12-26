extern char effectSlots[];
void func_8026B718(int a, char b) { char *p = effectSlots + a; p[0x4A] = b; }
unsigned char func_8026B72C(int a) { unsigned char *p = (unsigned char*)effectSlots + a; return p[0x48]; }
char func_8026B744(int a) { char *p = effectSlots + a; return p[0x4A]; }
