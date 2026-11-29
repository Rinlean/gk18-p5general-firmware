#ifndef GUILEKEYS_GK18_BOARD_CONFIG_H
#define GUILEKEYS_GK18_BOARD_CONFIG_H

#include "enums.pb.h"
#include "class/hid/hid.h"

#define BOARD_CONFIG_LABEL "Guilekeys GK18"

#define GPIO_PIN_00 GpioAction::BUTTON_PRESS_FN
#define GPIO_PIN_01 GpioAction::BUTTON_PRESS_R3
#define GPIO_PIN_02 GpioAction::BUTTON_PRESS_RIGHT
#define GPIO_PIN_03 GpioAction::BUTTON_PRESS_LEFT
#define GPIO_PIN_04 GpioAction::BUTTON_PRESS_A1
#define GPIO_PIN_05 GpioAction::BUTTON_PRESS_S1
#define GPIO_PIN_06 GpioAction::BUTTON_PRESS_S2
#define GPIO_PIN_07 GpioAction::BUTTON_PRESS_L3
#define GPIO_PIN_08 GpioAction::BUTTON_PRESS_R3
#define GPIO_PIN_09 GpioAction::BUTTON_PRESS_DOWN
#define GPIO_PIN_10 GpioAction::BUTTON_PRESS_RIGHT
#define GPIO_PIN_11 GpioAction::BUTTON_PRESS_LEFT
#define GPIO_PIN_12 GpioAction::SUSTAIN_FOCUS_MODE
#define GPIO_PIN_13 GpioAction::ASSIGNED_TO_ADDON
#define GPIO_PIN_14 GpioAction::BUTTON_PRESS_LEFT
#define GPIO_PIN_15 GpioAction::ASSIGNED_TO_ADDON
#define GPIO_PIN_16 GpioAction::BUTTON_PRESS_UP
#define GPIO_PIN_18 GpioAction::BUTTON_PRESS_B3
#define GPIO_PIN_19 GpioAction::BUTTON_PRESS_B1
#define GPIO_PIN_20 GpioAction::ASSIGNED_TO_ADDON
#define GPIO_PIN_21 GpioAction::ASSIGNED_TO_ADDON
#define GPIO_PIN_22 GpioAction::ASSIGNED_TO_ADDON
#define GPIO_PIN_23 GpioAction::ASSIGNED_TO_ADDON
#define GPIO_PIN_24 GpioAction::BUTTON_PRESS_B2
#define GPIO_PIN_25 GpioAction::BUTTON_PRESS_B4
#define GPIO_PIN_26 GpioAction::BUTTON_PRESS_R2
#define GPIO_PIN_27 GpioAction::BUTTON_PRESS_R1
#define GPIO_PIN_28 GpioAction::BUTTON_PRESS_L2
#define GPIO_PIN_29 GpioAction::BUTTON_PRESS_L1

#define KEY_DPAD_UP HID_KEY_ARROW_UP
#define KEY_DPAD_DOWN HID_KEY_ARROW_DOWN
#define KEY_DPAD_LEFT HID_KEY_ARROW_LEFT
#define KEY_DPAD_RIGHT HID_KEY_ARROW_RIGHT
#define KEY_BUTTON_B1 HID_KEY_CONTROL_LEFT
#define KEY_BUTTON_B2 HID_KEY_SHIFT_LEFT
#define KEY_BUTTON_B3 HID_KEY_Z
#define KEY_BUTTON_B4 HID_KEY_ALT_LEFT
#define KEY_BUTTON_L1 HID_KEY_C
#define KEY_BUTTON_R1 HID_KEY_SPACE
#define KEY_BUTTON_R2 HID_KEY_V
#define KEY_BUTTON_L2 HID_KEY_X
#define KEY_BUTTON_S1 HID_KEY_1
#define KEY_BUTTON_S2 HID_KEY_5
#define KEY_BUTTON_L3 HID_KEY_EQUAL
#define KEY_BUTTON_R3 HID_KEY_MINUS
#define KEY_BUTTON_A1 HID_KEY_9
#define KEY_BUTTON_A2 HID_KEY_F2

#define USB_PERIPHERAL_ENABLED 1
#define USB_PERIPHERAL_PIN_DPLUS 22
#define USB_PERIPHERAL_PIN_ORDER 0
#define USB_PERIPHERAL_PIN_5V -1

#define HAS_I2C_DISPLAY 1
#define I2C0_ENABLED 1
#define I2C0_PIN_SDA 20
#define I2C0_PIN_SCL 21
#define I2C0_SPEED 400000
#define BUTTON_LAYOUT BUTTON_LAYOUT_STICKLESS
#define BUTTON_LAYOUT_RIGHT BUTTON_LAYOUT_STICKLESSB

#define DEFAULT_INPUT_MODE_B4 INPUT_MODE_PS5
#define DEFAULT_PS5AUTHENTICATION_TYPE INPUT_MODE_AUTH_TYPE_USB
#define FOCUS_MODE_ENABLED 1
#define FOCUS_MODE_BUTTON_LOCK_ENABLED 1
#define FOCUS_MODE_MACRO_LOCK_ENABLED 1
#define FOCUS_MODE_BUTTON_MASK 16128

#define BOARD_LEDS_PIN 15
#define LED_BRIGHTNESS_MAXIMUM 150
#define LEDS_BRIGHTNESS 1
#define LED_FORMAT LED_FORMAT_GRB
#define LEDS_PER_PIXEL 1
#define LIGHT_DATA_NAME_DEFAULT "GK18"
#define LIGHT_DATA_SIZE_DEFAULT 18
// LED index, count, preview X/Y, GPIO, light type, input source.
#define LIGHT_DATA_DEFAULT \
    0,  1,  1, 2,  7, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    1,  1,  2, 3,  3, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    2,  1,  3, 3,  9, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    3,  1,  4, 3,  2, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    4,  1,  5, 3, 10, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    5,  1,  8, 2, 18, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    6,  1,  9, 2, 25, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    7,  1, 10, 2, 27, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    8,  1, 11, 2, 29, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    9,  1, 11, 3, 28, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    10, 1, 10, 3, 26, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    11, 1,  9, 3, 24, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    12, 1,  8, 3, 19, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    13, 1,  7, 4,  8, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    14, 1,  6, 4, 11, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    15, 1,  5, 4, 16, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    16, 1,  4, 4, 13, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO, \
    17, 1,  3, 4, 14, LightType::LightType_ActionButton, LightInputSource::LightInputSource_GPIO

#define LEDS_PROFILE0_ENABLED 1
#define LEDS_PROFILE0_BASE_ANIMATION_INDEX AnimationNonPressedEffects::AnimationNonPressedEffects_EFFECT_RAINBOW_ROTATE

#endif
