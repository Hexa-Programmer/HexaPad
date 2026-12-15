// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     
     * ├───┼───┼───┼───┤
     * │ 2 │ 3 │ 4 │ 5 │
     * ├───┼───┼───┼───|
     * │ 1 │
     * └───┴
     */
    [0] = LAYOUT(
        KC_COPY,   KC_PASTE,   KC_CUT,   KC_KB_VOLUME_DOWN, KC_KB_VOLUME_UP,   
    )

    #ifdef OLED_ENABLE
    bool oled_task_user(void) {
        oled_set_cursor(0, 7)
        oled_write_P(PSTR("Awaiting New Firmware "), false);
        return false;
};
