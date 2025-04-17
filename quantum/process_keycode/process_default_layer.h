/* Copyright 2023 Nebuleon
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

#pragma once

#    <<<<<<< HEAD:keyboards/bastardkb/dilemma/3x5_3/keymaps/via/config.h
#    #ifdef VIA_ENABLE
#    /* VIA configuration. */
#    #    define DYNAMIC_KEYMAP_LAYER_COUNT 8
#    #endif // VIA_ENABLE
#
#    /**
#     * \brief Prevent normal rollover on alphas from accidentally triggering mods.
#     *
#     * Ignores key presses that interrupt a mod-tap.  Must-have for Home Row mod.
#     *
#     * Without `IGNORE_MOD_TAP_INTERRUPT`, within `TAPPING_TERM`:
#     *   Mod(a)🠗 e🠗 Mod(a)🠕 e🠕 ➞ Mod+e
#     * With `IGNORE_MOD_TAP_INTERRUPT`, within `TAPPING_TERM`:
#     *   Mod(a)🠗 e🠗 Mod(a)🠕 e🠕 ➞ ae
#     */
#    #define IGNORE_MOD_TAP_INTERRUPT
#    #define DYNAMIC_KEYMAP_LAYER_COUNT 8
#    =======
#include <stdint.h>
#include <stdbool.h>
#include "action.h"

#if !defined(NO_ACTION_LAYER)

bool process_default_layer(uint16_t keycode, keyrecord_t *record);

#endif // !defined(NO_ACTION_LAYER)
