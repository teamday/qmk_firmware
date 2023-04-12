/**
 * Copyright 2022 Charly Delay <charly@codesink.dev> (@0xcharly)
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H

enum dilemma_keymap_layers {
    LAYER_BASE = 0,
    LAYER_NAV,
    LAYER_NAVM,
    LAYER_SYM,
    LAYER_NUM,
    LAYER_FN,
    LAYER_MEDIA,
};

// #define NAV MO(LAYER_NAV)
// #define SYM MO(LAYER_SYM)

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [LAYER_BASE] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
          KC_Q,    KC_W,    KC_F,    KC_P, LT(LAYER_MEDIA, KC_B),       KC_J,    KC_L,    KC_U,    KC_Y, KC_QUOT,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
          KC_A, LALT_T(KC_R), LCTL_T(KC_S), LSFT_T(KC_T), LGUI_T(KC_G),       RGUI_T(KC_K),    RSFT_T(KC_N),    RCTL_T(KC_E),    RALT_T(KC_I),    KC_O,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
          KC_Z, RALT_T(KC_X),    KC_C,    KC_D,    KC_V,       KC_M,    KC_H, KC_COMM,  LALT_T(KC_DOT), KC_SLSH,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                          LT(LAYER_NAV, KC_TAB),  KC_SPC,  LT(LAYER_NAVM, KC_ESC),     LT(LAYER_SYM, KC_ENT),    LT(LAYER_NUM, KC_BSPC), LT(LAYER_FN, KC_DEL)
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),

  [LAYER_NAV] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
        KC_NO,    KC_NO,   KC_NO,   KC_NO,   KC_NO,      KC_NO, C(KC_INS), S(KC_INS), S(KC_DEL),   KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_NO, KC_LALT, KC_LCTL, KC_LSFT,  KC_LGUI,      KC_NO,   KC_LEFT,   KC_DOWN,     KC_UP, KC_RGHT,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_NO, KC_RALT, KC_NO,   KC_NO,  KC_NO,         KC_INS,   KC_HOME,   KC_PGDN,   KC_PGUP,  KC_END,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                            KC_NO, KC_NO, KC_NO,     KC_ENT, KC_BSPC,    KC_DEL
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),


  [LAYER_NAVM] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,         KC_NO,   C(KC_INS), S(KC_INS), S(KC_DEL),  KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_NO, KC_LALT, KC_LCTL, KC_LSFT, KC_LGUI,         KC_NO,   KC_MS_L,   KC_MS_D,   KC_MS_U,    KC_MS_R,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_NO, KC_RALT, KC_NO,   KC_NO, KC_NO,         KC_INS,  KC_WH_L,   KC_WH_D,   KC_WH_U,    KC_WH_R,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                      KC_NO,   KC_NO,   KC_NO,         KC_BTN2, KC_BTN1,   KC_BTN3
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),

  [LAYER_SYM] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
        KC_PERC, KC_ASTR, KC_EQL,  KC_LCBR, KC_RCBR,     KC_NO,    KC_NO,   KC_NO,   KC_NO,   KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_CIRC, KC_GRV,  KC_SCLN, KC_LBRC, KC_RBRC,   KC_RGUI,  KC_RSFT, KC_RCTL, KC_RALT,   KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_AT,   KC_HASH, KC_MINS, KC_AMPR, KC_EXLM,   KC_BSPC,    KC_NO, KC_NO,   KC_LALT,   KC_NO,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                         KC_LPRN, KC_RPRN, KC_BSLS,        KC_NO,    KC_NO,   KC_NO
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),

  [LAYER_NUM] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
        KC_EQL,  KC_9, KC_8, KC_7, KC_COLN,             KC_NO,    KC_NO,    KC_NO,   KC_NO,   KC_NO, 
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_DLR,  KC_6, KC_5, KC_4, KC_DOT,            KC_RGUI,  KC_RSFT,  KC_RCTL, KC_RALT,   KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_UNDS, KC_3, KC_2, KC_1, KC_0,              KC_BSPC,    KC_NO,  KC_NO,   KC_LALT,   KC_NO,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                      KC_PLUS, KC_MINS, KC_PIPE,         KC_NO,    KC_NO,    KC_NO
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),

 [LAYER_FN] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
        KC_SCRL, KC_F9, KC_F8, KC_F7, KC_F12,         KC_NO,    KC_NO,    KC_NO,   KC_NO,     KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_PSCR, KC_F6, KC_F5, KC_F4, KC_F11,         KC_RGUI,  KC_RSFT,  KC_RCTL, KC_RALT,   KC_NO,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_CAPS, KC_F3, KC_F2, KC_F1, KC_F10,       KC_BSPC,    KC_NO,  KC_NO,   KC_NO,       KC_NO,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                      KC_TAB, KC_SPC, KC_APP,         KC_NO,    KC_NO,    KC_NO
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),

  [LAYER_MEDIA] = LAYOUT_split_3x5_3(
  // ╭─────────────────────────────────────────────╮ ╭─────────────────────────────────────────────╮
        KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,       KC_VOLU,  KC_BRIU, RGB_VAI, RGB_HUI,  RGB_SAI,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_NO, KC_LALT, KC_LCTL, KC_LSFT, KC_LGUI,     KC_VOLD,  KC_BRID, RGB_VAD, RGB_HUD,  RGB_SAD,
  // ├─────────────────────────────────────────────┤ ├─────────────────────────────────────────────┤
        KC_NO, KC_RALT, KC_NO,   KC_NO, KC_NO,         KC_MUTE,  RGB_TOG, RGB_MOD,   BL_TOGG,    KC_NO,
  // ╰─────────────────────────────────────────────┤ ├─────────────────────────────────────────────╯
                      KC_NO,   KC_NO,   KC_NO,         KC_NO, KC_NO,   KC_NO
  //                   ╰───────────────────────────╯ ╰──────────────────────────╯
  ),

 
};
// clang-format on

// layer_state_t layer_state_set_user(layer_state_t state) {
//    return update_tri_layer_state(state, LAYER_NAV, LAYER_SYM, LAYER_NUM);
//}
