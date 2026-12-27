extern int getPointListTable(void);
extern int buildTeamBucketIndices(void);
extern void updateSkillTier(void);
extern void setLiftHeightFromGameFlags(void);
extern void updateLiftHeightDefault(void);
extern int gLoadedEventCount;
extern int D_8002D484;

/* Sets up the per-level systems: the point list table and team bucket indices must both load; then resets the event count and runs the skill, lift and tier setup. Returns 1 on success. */
int initLevelSystems(void) {
    if (getPointListTable() != 0) {
        if (buildTeamBucketIndices() != 0) {
            gLoadedEventCount = 0;
            D_8002D484 = 0;
            updateSkillTier();
            setLiftHeightFromGameFlags();
            updateLiftHeightDefault();
            return 1;
        }
    }
    return 0;
}
