#ifndef ILACIKA_SUBSYSTEM_H
#define ILACIKA_SUBSYSTEM_H

enum ilacika_subsystem_id {
    ILACIKA_SUBSYSTEM_DISPLAY = 0,
    ILACIKA_SUBSYSTEM_TOUCH,
    ILACIKA_SUBSYSTEM_STORAGE,
    ILACIKA_SUBSYSTEM_WIFI,
    ILACIKA_SUBSYSTEM_AUDIO,
    ILACIKA_SUBSYSTEM_GPU,
    ILACIKA_SUBSYSTEM_POWER,
    ILACIKA_SUBSYSTEM_COUNT
};

enum ilacika_subsystem_state {
    ILACIKA_STATE_UNKNOWN = 0,
    ILACIKA_STATE_RESEARCH_REQUIRED,
    ILACIKA_STATE_PROTOTYPE,
    ILACIKA_STATE_TESTED,
    ILACIKA_STATE_WORKING
};

struct ilacika_subsystem_info {
    const char *name;
    enum ilacika_subsystem_state state;
    const char *note;
};

/* Returns a static description; this does not probe or enable hardware. */
const struct ilacika_subsystem_info *
ilacika_subsystem_get(enum ilacika_subsystem_id id);

#endif
