typedef struct { char pad[0x1C]; float f1C; } T;
typedef struct { char pad[0x2C]; unsigned short f2C; } S;
extern S *gPlayerActor;
extern T *gPlayerMotion;
extern void setPlayerState(unsigned char);
extern void func_80270E0C(float);
extern float func_802712B0(float, float);
int func_8027D988(int arg0) {
    float b = (float)gPlayerActor->f2C;
    if (func_802712B0(gPlayerMotion->f1C, b) < *(float *)0x21475C) {
        setPlayerState(arg0);
        return 1;
    }
    func_80270E0C(*(float *)0x214760);
    return 0;
}
