// Copyright 2026 samodostal
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// Rebuilt from the firmware image that shipped on the keyboard
// (see ../readme.md). The right thumb key that used to send RCTL(KC_W)
// is now KC_NO, and three user-defined keycodes (0x00E9, 0x00EA, 0x7E40)
// could not be recovered; they are KC_NO placeholders marked TODO below.

enum layer_names {
    _BASE = 0,
    _SYM  = 1,
    _FN   = 2,
    _EXT  = 3,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_BASE] = LAYOUT(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    KC_F10,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        KC_TAB,  KC_QUOT, KC_COMM, KC_DOT,  KC_P,    KC_Y,       KC_F,    KC_G,    KC_C,    KC_R,    KC_L,    KC_BSPC,
        KC_ESC,  KC_A,    KC_O,    KC_E,    KC_U,    KC_I,       KC_D,    KC_H,    KC_T,    KC_N,    KC_S,    KC_ENT,
        KC_LSFT, KC_COLN, KC_Q,    KC_J,    KC_K,    KC_X,       KC_B,    KC_M,    KC_W,    KC_V,    KC_Z,    KC_RSFT,
        MS_BTN2, MS_BTN1, KC_LGUI, MO(1),   MO(2),   MO(3),      XXXXXXX, KC_LCTL, KC_SPC,  KC_LALT, KC_TAB,  MS_BTN3
    ),

    [_SYM] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,      KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
        KC_GRV,  KC_TILD, KC_AT,   KC_EQL,  KC_DQUO, KC_AMPR,    KC_BSLS, KC_RABK, KC_RPRN, KC_RCBR, KC_RBRC, KC_CIRC,
        KC_HASH, KC_MINS, KC_SLSH, KC_SCLN, KC_0,    KC_DLR,     KC_QUES, KC_1,    KC_LPRN, KC_LCBR, KC_LBRC, KC_PERC,
        KC_LABK, KC_6,    KC_7,    KC_8,    KC_9,    KC_PLUS,    KC_ASTR, KC_2,    KC_3,    KC_4,    KC_5,    KC_PIPE,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, KC_EXLM, _______, KC_UNDS, XXXXXXX, XXXXXXX
    ),

    [_FN] = LAYOUT(
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX,       XXXXXXX, XXXXXXX,        XXXXXXX, XXXXXXX,  XXXXXXX,
        XXXXXXX, XXXXXXX, AC_OFF,  AC_ON,   KC_CAPS, XXXXXXX,    XXXXXXX,       DM_REC1, DM_RSTP,        DM_PLY1, KC_RIGHT, XXXXXXX,
        XXXXXXX, XXXXXXX, KC_MPRV, KC_MPLY, KC_MNXT, XXXXXXX,    XXXXXXX,       KC_LEFT, XXXXXXX,        KC_BRID, KC_BRIU,  XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, KC_DOWN, KC_UP,   XXXXXXX,    LCTL(KC_LEFT), XXXXXXX, LCTL(KC_RIGHT), KC_VOLD, KC_VOLU,  XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX,       XXXXXXX, XXXXXXX,        XXXXXXX, XXXXXXX,  XXXXXXX
    ),

    [_EXT] = LAYOUT(
        KC_LALT, XXXXXXX, XXXXXXX, KC_WHOM,  KC_WBAK, KC_WFWD,    MS_UP,   LCTL(KC_LNUM), 0x00CC,  LCTL(KC_INT4), LCTL(KC_LNG3), LCTL(KC_LNG5),
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX,       XXXXXXX, XXXXXXX,       XXXXXXX,       XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX,       XXXXXXX, XXXXXXX,       XXXXXXX,       XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,  XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX,       XXXXXXX, XXXXXXX,       XXXXXXX,       XXXXXXX,
        XXXXXXX, XXXXXXX, KC_COPY, KC_PASTE, KC_CUT,  XXXXXXX,    XXXXXXX, XXXXXXX,       XXXXXXX, XXXXXXX,       XXXXXXX,       XXXXXXX
    ),
};
