/*
 * Parameters for the &led_brt behavior (see src/behavior_led_brightness.c).
 * Shared by the keymap (devicetree) and the C code.
 *
 *   &led_brt LED_BRI   brightness up:   +1% below 2%, otherwise +2%
 *   &led_brt LED_BRD   brightness down: -2% down to 2%, then -1%
 */
#pragma once

#define LED_BRT_UP 1
#define LED_BRT_DOWN 2
#define LED_BRT_ZERO 3 /* dark, keeping hue and saturation */

#define LED_BRI LED_BRT_UP 0
#define LED_BRD LED_BRT_DOWN 0
#define LED_OFF LED_BRT_ZERO 0 /* 0%, hue and saturation kept */
