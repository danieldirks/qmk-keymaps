#include "danieldirks.h"

#ifdef OS_DETECTION_ENABLE
#include "os_detection.h"
#endif

const uint32_t unicode_map[] PROGMEM = {
    [UMLA]  = 0x00E4,
    [UMLAA] = 0x00C4,
    [UMLO]  = 0x00F6,
    [UMLOO] = 0x00D6,
    [UMLU]  = 0x00FC,
    [UMLUU] = 0x00DC,
    [UMLS]  = 0x00DF,
    [UMLSS] = 0x1E9E,
    [EURO]  = 0x20AC,
};

#if defined(RGB_MATRIX_ENABLE) && defined(RGB_MATRIX_CUSTOM_USER)
void keyboard_post_init_user(void) {
    rgb_matrix_mode(RGB_MATRIX_CUSTOM_BREATHING);
}
#endif

#ifdef OS_DETECTION_ENABLE
static os_variant_t last_detected_os = OS_UNSURE;
static bool unicode_mode_initialized = false;

void housekeeping_task_user(void) {
    os_variant_t detected_os = detected_host_os();
    if (unicode_mode_initialized && detected_os == last_detected_os) {
        return;
    }

    unicode_mode_initialized = true;
    last_detected_os = detected_os;

    switch (detected_os) {
        case OS_LINUX:
            set_unicode_input_mode(UNICODE_MODE_LINUX);
            break;
        case OS_MACOS:
            set_unicode_input_mode(UNICODE_MODE_MACOS);
            break;
        case OS_WINDOWS:
            set_unicode_input_mode(UNICODE_MODE_WINCOMPOSE);
            break;
        case OS_IOS:
        case OS_UNSURE:
            set_unicode_input_mode(UNICODE_MODE_WINCOMPOSE);
            break;
    }
}
#endif
