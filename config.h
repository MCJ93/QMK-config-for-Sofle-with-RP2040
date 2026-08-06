// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later
#pragma once

// #define USB_VBUS_PIN GP13

#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U
#define PICO_XOSC_STARTUP_DELAY_MULTIPLIER 64

#ifdef POINTING_DEVICE_RIGHT       // jeśli to prawa połowa (joystick)
    #undef ENCODER_ENABLE           // wyłącz encoder na prawej
#endif

#define ANALOG_JOYSTICK_X_AXIS_PIN GP28
#define ANALOG_JOYSTICK_Y_AXIS_PIN GP29

#define ANALOG_JOYSTICK_AXIS_MIN 0
#define ANALOG_JOYSTICK_AXIS_MAX 1023
#define ANALOG_JOYSTICK_SPEED_REGULATOR 20  // Lower = faster max cursor speed
#define ANALOG_JOYSTICK_READ_INTERVAL 1    // Read every matrix scan
#define ANALOG_JOYSTICK_SPEED_MAX 2        // Matches your MAX_SPEED
#define ANALOG_JOYSTICK_DEADZONE 5         // Matches your DEADZONE

// Optional: Invert axes if needed (your code inverts X/Y)
#define ANALOG_JOYSTICK_AXIS_INVERT_X false
#define ANALOG_JOYSTICK_AXIS_INVERT_Y false

// If you want layer-specific behavior (e.g., slower in _LOWER like your code)
#define POINTING_DEVICE_TASK_THROTTLE_MS 10  // Adjust global throttle if needed
#define SPLIT_POINTING_ENABLE
#define POINTING_DEVICE_RIGHT
#define POINTING_DEVICE_INVERT_Y
