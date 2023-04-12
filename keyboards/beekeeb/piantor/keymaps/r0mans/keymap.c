// Copyleft
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
     /*
      * Layer 0 (Base)
      * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
      * │   │ Q │ W │ F │ P │ B │       │ J │ L │ U │ Y │ ' │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │ A │ R │ S │ T │ G │       │ K │ N │ E │ I │ O │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │ Z │ X │ C │ D │ V │       │ M │ H │ , │ . │ / │   │
      * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
      *               ┌───┐                   ┌───┐
      *               │Tab├───┐           ┌───┤Del│
      *               └───┤Spc├───┐   ┌───┤Bsp├───┘
      *                   └───┤Esc│   │Ent├───┘
      *                       └───┘   └───┘
      *
      * Layer 1 (Nav/Keyb)
      * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
      * │   │   │   │   │   │   │       │   │CPY│PST│CUT│   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │   │ALT│CTL│SHT│GUI│       │   │LFT│DWN│UP │RHT│   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │   │ALT│   │   │   │       │INS│HME│PUP│PDN│END│   │
      * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
      *               ┌───┐                   ┌───┐
      *               │   ├───┐           ┌───┤Del│
      *               └───┤   ├───┐   ┌───┤Bsp├───┘
      *                   └───┤   │   │Ent├───┘
      *                       └───┘   └───┘
      *
      * Layer 2 (Nav/Mouse)
      * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
      * │   │   │   │   │   │   │       │   │CPY│PST│CUT│   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │   │ALT│CTL│SHT│GUI│       │   │MLT│MDN│MUP│MRT│   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │   │ALT│   │   │   │       │INS│MWL│MWD│MWP│MWR│   │
      * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
      *               ┌───┐                   ┌───┐
      *               │   ├───┐           ┌───┤M3 │
      *               └───┤   ├───┐   ┌───┤M1 ├───┘
      *                   └───┤   │   │M2 ├───┘
      *                       └───┘   └───┘
      *
      * Layer 3 (Symb)
      * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
      * │   │ % │ * │ = │ { │ } │       │   │   │   │   │   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │ ^ │ ` │ ; │ [ │ ] │       │GUI│SHT│CTL│ALT│   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │ @ │ # │ - │ & │ ! │       │BSP│   │   │ALT│   │   │
      * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
      *               ┌───┐                   ┌───┐
      *               │ ( ├───┐           ┌───┤   │
      *               └───┤ ) ├───┐   ┌───┤   ├───┘
      *                   └───┤ \ │   │   ├───┘
      *                       └───┘   └───┘
      *
      * Layer 4 (Nums)
      * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
      * │   │ = │ 9 │ 8 │ 7 │ : │       │   │   │   │   │   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │ $ │ 6 │ 5 │ 4 │ . │       │GUI│SHT│CTL│ALT│   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │ _ │ 3 │ 2 │ 1 │ 0 │       │BSP│   │   │ALT│   │   │
      * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
      *               ┌───┐                   ┌───┐
      *               │ + ├───┐           ┌───┤   │
      *               └───┤ - ├───┐   ┌───┤   ├───┘
      *                   └───┤ | │   │   ├───┘
      *                       └───┘   └───┘
      *
      * Layer 5 (FN)
      * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
      * │   │SCL│F9 │F8 │F7 │F12│       │   │   │   │   │   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │PSC│F6 │F5 │F4 │F11│       │GUI│SHT│CTL│ALT│   │   │
      * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
      * │   │CPS│F3 │F2 │F1 │F10│       │   │   │   │ALT│   │   │
      * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
      *               ┌───┐                   ┌───┐
      *               │Tab├───┐           ┌───┤   │
      *               └───┤Spc├───┐   ┌───┤   ├───┘
      *                   └───┤App│   │   ├───┘
      *                       └───┘   └───┘
      */
    [0] = LAYOUT_split_3x6_3(
        KC_NO, KC_Q,        KC_W,         KC_F,         KC_P,  KC_B,         KC_J,        KC_L,         KC_U,           KC_Y,    KC_QUOT, KC_NO,
        KC_NO, KC_A, LALT_T(KC_R), LCTL_T(KC_S), LSFT_T(KC_T), LGUI_T(KC_G),         RGUI_T(KC_K), RSFT_T(KC_N), RCTL_T(KC_E),   RALT_T(KC_I),   KC_O,    KC_NO,
        KC_NO, KC_Z, RALT_T(KC_X),        KC_C,  KC_D, KC_V,         KC_M, KC_H,        KC_COMM, LALT_T(KC_DOT), KC_SLSH, KC_NO,
                               LT(1, KC_TAB), KC_SPC, LT(2, KC_ESC),         LT(3, KC_ENT),  LT(4, KC_BSPC),  LT(5, KC_DEL)
    ),
    [1] = LAYOUT_split_3x6_3(
        KC_NO, KC_NO, KC_NO,   KC_NO,    KC_NO,   KC_NO,         KC_NO,  C(KC_INS), S(KC_INS), S(KC_DEL), KC_NO,   KC_NO,
        KC_NO, KC_NO, KC_LALT, KC_LCTL, KC_LSFT,  KC_LGUI,         KC_NO,  KC_LEFT,   KC_DOWN,   KC_UP,     KC_RGHT, KC_NO,
        KC_NO, KC_NO, KC_RALT, KC_NO,   KC_NO,  KC_NO,         KC_INS, KC_HOME,   KC_PGDN,   KC_PGUP,   KC_END,  KC_NO,
                               KC_NO,    KC_NO,   KC_NO,         KC_ENT, KC_BSPC,   KC_DEL
    ),
    [2] = LAYOUT_split_3x6_3(
        KC_NO, KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,         KC_NO,   C(KC_INS), S(KC_INS), S(KC_DEL),  KC_NO,   KC_NO,
        KC_NO, KC_NO, KC_LALT, KC_LCTL, KC_LSFT, KC_LGUI,         KC_NO,   KC_MS_L,   KC_MS_D,   KC_MS_U,    KC_MS_R, KC_NO,
        KC_NO, KC_NO, KC_RALT, KC_NO,   KC_NO, KC_NO,         KC_INS,  KC_WH_L,   KC_WH_D,   KC_WH_U,    KC_WH_R, KC_NO,
                               KC_NO,   KC_NO,   KC_NO,         KC_BTN2, KC_BTN1,   KC_BTN3
    ),
    [3] = LAYOUT_split_3x6_3(
        KC_NO, KC_PERC, KC_ASTR, KC_EQL,  KC_LCBR, KC_RCBR,        KC_NO,    KC_NO,   KC_NO,   KC_NO,   KC_NO, KC_NO,
        KC_NO, KC_CIRC, KC_GRV,  KC_SCLN, KC_LBRC, KC_RBRC,        KC_RGUI,  KC_RSFT, KC_RCTL, KC_RALT, KC_NO, KC_NO,
        KC_NO, KC_AT,   KC_HASH, KC_MINS, KC_AMPR, KC_EXLM,        KC_BSPC,    KC_NO, KC_NO,   KC_LALT, KC_NO, KC_NO,
                                 KC_LPRN, KC_RPRN, KC_BSLS,        KC_NO,    KC_NO,   KC_NO
    ),
    [4] = LAYOUT_split_3x6_3(
        KC_NO, KC_EQL,  KC_9, KC_8, KC_7, KC_COLN,       KC_NO,    KC_NO,    KC_NO,   KC_NO,   KC_NO, KC_NO,
        KC_NO, KC_DLR,  KC_6, KC_5, KC_4, KC_DOT,        KC_RGUI,  KC_RSFT,  KC_RCTL, KC_RALT, KC_NO, KC_NO,
        KC_NO, KC_UNDS, KC_3, KC_2, KC_1, KC_0,          KC_BSPC,    KC_NO,  KC_NO,   KC_LALT, KC_NO, KC_NO,
                      KC_PLUS, KC_MINS, KC_PIPE,         KC_NO,    KC_NO,    KC_NO
    ),
    [5] = LAYOUT_split_3x6_3(
        KC_NO, KC_SCRL, KC_F9, KC_F8, KC_F7, KC_F12,       KC_NO,    KC_NO,    KC_NO,   KC_NO,   KC_NO, KC_NO,
        KC_NO, KC_PSCR, KC_F6, KC_F5, KC_F4, KC_F11,       KC_RGUI,  KC_RSFT,  KC_RCTL, KC_RALT, KC_NO, KC_NO,
        KC_NO, KC_CAPS, KC_F3, KC_F2, KC_F1, KC_F10,       KC_BSPC,    KC_NO,  KC_NO,   KC_NO,   KC_NO, KC_NO,
                      KC_TAB, KC_SPC, KC_APP,              KC_NO,    KC_NO,    KC_NO
    )
};
