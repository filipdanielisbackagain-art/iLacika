#include <stdio.h>
#include "mini.h"
#include "ilacika/subsystem.h"

int main(void)
{
    int i;

    if (mini_strlen("iLacika") != 7U ||
        !mini_streq("Moto G60", "Moto G60") ||
        mini_streq("iOS", "Android") ||
        mini_strlen(NULL) != 0U)
        return 1;

    for (i = 0; i < ILACIKA_SUBSYSTEM_COUNT; ++i) {
        const struct ilacika_subsystem_info *item =
            ilacika_subsystem_get((enum ilacika_subsystem_id)i);
        if (item == NULL || item->name == NULL || item->note == NULL ||
            item->state != ILACIKA_STATE_RESEARCH_REQUIRED)
            return 2;
    }

    if (ilacika_subsystem_get((enum ilacika_subsystem_id)ILACIKA_SUBSYSTEM_COUNT) != NULL)
        return 3;

    puts("iLacika host checks passed");
    return 0;
}
