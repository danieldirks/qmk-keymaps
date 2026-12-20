#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // buttons: left paddle, left, middle, right, right paddle, side front, side back, top
    [0] = LAYOUT(MS_BTN6, MS_BTN1, MS_BTN3, MS_BTN2, MS_BTN7, MS_BTN4, MS_BTN5, DPI_CONFIG)
};
