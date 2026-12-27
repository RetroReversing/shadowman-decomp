extern int gOverlayState[];
int getOverlayStateWord(int a) { int *b = gOverlayState; int *p = b + a; return p[27]; }
