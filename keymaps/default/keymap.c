// Copyright 2024 Asger
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * Main (rows 0-2, cols 0-4):
     * ┌────┬────┬────┬────┬────┐
     * │ Q  │ W  │ E  │ R  │ T  │  row 0
     * ├────┼────┼────┼────┼────┤
     * │ A  │ S  │ D  │ F  │ G  │  row 1
     * ├────┼────┼────┼────┼────┤
     * │ Z  │ X  │ C  │ V  │ B  │  row 2
     * └────┴────┴────┴────┴────┘
     * Individual keys (row 3, cols 7-9): Esc, Tab, Bksp
     * Thumb cluster (rows 3-4, cols 5-6): Spc, Ent, Ctrl, Shift
     */
    [0] = LAYOUT(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,
        KC_A,    KC_S,    KC_D,    KC_F,    KC_G,
        KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,
        KC_ESC,  KC_TAB,  KC_BSPC,
        KC_SPC,  KC_ENT,  KC_LCTL, KC_LSFT
    )
};
