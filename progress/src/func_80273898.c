typedef struct { int x, y, z; } V3;
extern char *gPlayerMotion;
extern char *gPlayerActor;
void func_80273898(void) {
    *(V3 *)(gPlayerMotion + 0x24) = *(V3 *)(gPlayerActor + 0xFC);
}
