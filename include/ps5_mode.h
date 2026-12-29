#ifndef RDR2_PS5_MODE_H
#define RDR2_PS5_MODE_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
    char mode_name[32];
    uint32_t width;
    uint32_t height;
    uint32_t target_fps;
    bool checkerboard;
    bool adaptive_triggers;
    bool lightbar_telemetry;
    uint32_t pc_graphics_sliders;
} Ps5DisplayProfile;

Ps5DisplayProfile rdr2_build_profile(const char *mode, bool triggers, bool lightbar);
void rdr2_print_profile_json(const Ps5DisplayProfile *p);

#endif
