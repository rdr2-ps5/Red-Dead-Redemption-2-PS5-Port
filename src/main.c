#include "ps5_mode.h"

#include <string.h>

int main(int argc, char **argv) {
    const char *mode = "performance60";
    bool triggers = true;
    bool lightbar = true;

    for (int i = 1; i < argc; ++i) {
        if (strcmp(argv[i], "--mode") == 0 && i + 1 < argc) {
            mode = argv[++i];
        } else if (strcmp(argv[i], "--no-triggers") == 0) {
            triggers = false;
        } else if (strcmp(argv[i], "--no-lightbar") == 0) {
            lightbar = false;
        }
    }

    Ps5DisplayProfile profile = rdr2_build_profile(mode, triggers, lightbar);
    rdr2_print_profile_json(&profile);
    return 0;
}
