#include "ilacika/subsystem.h"

static const struct ilacika_subsystem_info subsystems[ILACIKA_SUBSYSTEM_COUNT] = {
    [ILACIKA_SUBSYSTEM_DISPLAY] = {
        "display", ILACIKA_STATE_RESEARCH_REQUIRED,
        "Panel, display controller and framebuffer path are not verified."
    },
    [ILACIKA_SUBSYSTEM_TOUCH] = {
        "touch", ILACIKA_STATE_RESEARCH_REQUIRED,
        "Touch controller, bus and interrupt mapping are not verified."
    },
    [ILACIKA_SUBSYSTEM_STORAGE] = {
        "storage", ILACIKA_STATE_RESEARCH_REQUIRED,
        "Storage controller and safe read-only access are not implemented."
    },
    [ILACIKA_SUBSYSTEM_WIFI] = {
        "wifi", ILACIKA_STATE_RESEARCH_REQUIRED,
        "Wi-Fi chipset, firmware provenance and transport are not verified."
    },
    [ILACIKA_SUBSYSTEM_AUDIO] = {
        "audio", ILACIKA_STATE_RESEARCH_REQUIRED,
        "Codec, routing and audio DSP integration are not implemented."
    },
    [ILACIKA_SUBSYSTEM_GPU] = {
        "gpu", ILACIKA_STATE_RESEARCH_REQUIRED,
        "GPU identification and graphics bring-up are not verified."
    },
    [ILACIKA_SUBSYSTEM_POWER] = {
        "power", ILACIKA_STATE_RESEARCH_REQUIRED,
        "Battery, charging and regulator control are not implemented."
    }
};

const struct ilacika_subsystem_info *
ilacika_subsystem_get(enum ilacika_subsystem_id id)
{
    if (id < 0 || id >= ILACIKA_SUBSYSTEM_COUNT)
        return 0;
    return &subsystems[id];
}
