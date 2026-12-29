#include "ps5_mode.h"

#include <stdio.h>
#include <string.h>

Ps5DisplayProfile rdr2_build_profile(const char *mode, bool triggers, bool lightbar) {
    Ps5DisplayProfile p;
    memset(&p, 0, sizeof(p));
    p.adaptive_triggers = triggers;
    p.lightbar_telemetry = lightbar;
    p.pc_graphics_sliders = 39;

    if (mode && strcmp(mode, "quality4k") == 0) {
        strncpy(p.mode_name, "quality-native-4k", sizeof(p.mode_name) - 1);
        p.width = 3840;
        p.height = 2160;
        p.target_fps = 30;
        p.checkerboard = false;
    } else if (mode && strcmp(mode, "uncapped4k") == 0) {
        strncpy(p.mode_name, "quality-uncapped", sizeof(p.mode_name) - 1);
        p.width = 3840;
        p.height = 2160;
        p.target_fps = 40;
        p.checkerboard = false;
    } else {
        strncpy(p.mode_name, "performance-60fps", sizeof(p.mode_name) - 1);
        p.width = 3840;
        p.height = 2160;
        p.target_fps = 60;
        p.checkerboard = true;
    }
    return p;
}

void rdr2_print_profile_json(const Ps5DisplayProfile *p) {
    printf(
        "{\n"
        "  \"package\": \"RDR2-PS5-PORT\",\n"
        "  \"titleId\": \"PPSA91899\",\n"
        "  \"release\": \"v1.1.3\",\n"
        "  \"sourceBuild\": \"PS4-1.32\",\n"
        "  \"displayMode\": \"%s\",\n"
        "  \"resolution\": \"%ux%u\",\n"
        "  \"targetFps\": %u,\n"
        "  \"checkerboard\": %s,\n"
        "  \"pcGraphicsSliders\": %u,\n"
        "  \"dualSenseTriggers\": %s,\n"
        "  \"lightBarTelemetry\": %s\n"
        "}\n",
        p->mode_name,
        p->width,
        p->height,
        p->target_fps,
        p->checkerboard ? "true" : "false",
        p->pc_graphics_sliders,
        p->adaptive_triggers ? "true" : "false",
        p->lightbar_telemetry ? "true" : "false");
}
