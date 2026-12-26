s32 func_802D5D18();
struct E { int a; int b; int c; int d; };
extern struct E fragChannels[];
extern s32 fragRotation;
extern s32 fragActiveChannel;

void func_802D5864(s32 arg0, s32 arg1) {
    s32 old;
    fragActiveChannel = (fragActiveChannel + 1) % 4;
    old = fragRotation;
    fragRotation = (old + 1) % 4;
    fragChannels[fragActiveChannel].a = arg1;
    fragChannels[fragActiveChannel].b = arg0;
    fragChannels[fragActiveChannel].c = 0;
    fragChannels[fragActiveChannel].d = func_802D5D18(&fragChannels[fragActiveChannel], arg1, old);
}
