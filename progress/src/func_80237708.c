typedef struct { char *p; int v; } E;
extern E savedShades[];
extern u32 savedShadeCount;
void func_80237708(void) {
    E *e = savedShades;
    u32 i;
    for (i = 0; i < savedShadeCount; i++) {
        e->p[3] = 0;
        ((E *)e->p)->v = e->v;
        e++;
    }
}
