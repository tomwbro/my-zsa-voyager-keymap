#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

enum custom_keycodes {
  RGB_SLD = ZSA_SAFE_RANGE,
};



#define DUAL_FUNC_0 LT(7, KC_Y)
#define DUAL_FUNC_1 LT(7, KC_U)
#define DUAL_FUNC_2 LT(3, KC_F18)
#define DUAL_FUNC_3 LT(2, KC_A)
#define DUAL_FUNC_4 LT(10, KC_7)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
  [0] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_1,           KC_2,           KC_3,           KC_4,           KC_5,                                           KC_6,           KC_7,           KC_8,           KC_9,           KC_0,           KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_Q,           KC_W,           KC_F,           KC_P,           KC_G,                                           KC_J,           KC_L,           KC_U,           KC_Y,           KC_QUOTE,       KC_TRANSPARENT, 
    KC_TRANSPARENT, MT(MOD_LALT, KC_A),KC_R,           MT(MOD_LSFT, KC_S),MT(MOD_LCTL, KC_T),KC_D,                                           KC_H,           MT(MOD_RCTL, KC_N),MT(MOD_RSFT, KC_E),KC_I,           MT(MOD_RALT, KC_O),KC_TRANSPARENT, 
    KC_TRANSPARENT, MT(MOD_LGUI, KC_Z),KC_X,           KC_C,           KC_V,           KC_B,                                           KC_K,           KC_M,           DUAL_FUNC_0,    DUAL_FUNC_1,    DUAL_FUNC_2,    KC_TRANSPARENT, 
                                                    MO(1),          KC_TRANSPARENT,                                 KC_ENTER,       LT(1, KC_SPACE)
  ),
  [1] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, RCTL(KC_BSPC),  KC_UP,          KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_LEFT_SHIFT,  LCTL(KC_T),     KC_TRANSPARENT,                                 KC_PAGE_UP,     DUAL_FUNC_3,    KC_DOWN,        DUAL_FUNC_4,    KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_PGDN,        RCTL(RSFT(KC_TAB)),KC_TRANSPARENT, RCTL(KC_TAB),   KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT
  ),
  [2] = LAYOUT_voyager(
    KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_F7,          KC_F8,          KC_F9,          KC_F10,                                         KC_TRANSPARENT, KC_7,           KC_8,           KC_9,           KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_F4,          KC_F5,          KC_F6,          KC_F11,                                         KC_TRANSPARENT, KC_4,           KC_5,           KC_6,           KC_TRANSPARENT, KC_TRANSPARENT, 
    KC_TRANSPARENT, KC_TRANSPARENT, KC_F1,          KC_F2,          KC_F3,          KC_F12,                                         KC_DOT,         KC_1,           KC_2,           KC_3,           KC_TRANSPARENT, KC_TRANSPARENT, 
                                                    KC_TRANSPARENT, KC_TRANSPARENT,                                 KC_TRANSPARENT, KC_0
  ),
};

const char chordal_hold_layout[MATRIX_ROWS][MATRIX_COLS] PROGMEM = LAYOUT(
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  'L', 'L', 'L', 'L', 'L', 'L', 'R', 'R', 'R', 'R', 'R', 'R', 
  '*', '*', '*', '*'
);

const uint16_t PROGMEM combo0[] = { KC_W, KC_F, COMBO_END};
const uint16_t PROGMEM combo1[] = { MT(MOD_LSFT, KC_S), KC_R, COMBO_END};
const uint16_t PROGMEM combo2[] = { KC_X, KC_C, COMBO_END};
const uint16_t PROGMEM combo3[] = { KC_C, KC_V, COMBO_END};
const uint16_t PROGMEM combo4[] = { KC_X, KC_V, COMBO_END};
const uint16_t PROGMEM combo5[] = { MT(MOD_LGUI, KC_Z), KC_X, COMBO_END};
const uint16_t PROGMEM combo6[] = { KC_W, KC_R, COMBO_END};
const uint16_t PROGMEM combo7[] = { KC_F, MT(MOD_LSFT, KC_S), COMBO_END};
const uint16_t PROGMEM combo8[] = { KC_P, MT(MOD_LCTL, KC_T), COMBO_END};
const uint16_t PROGMEM combo9[] = { KC_G, KC_D, COMBO_END};
const uint16_t PROGMEM combo10[] = { KC_R, KC_X, COMBO_END};
const uint16_t PROGMEM combo11[] = { MT(MOD_LSFT, KC_S), KC_C, COMBO_END};
const uint16_t PROGMEM combo12[] = { MT(MOD_LCTL, KC_T), KC_V, COMBO_END};
const uint16_t PROGMEM combo13[] = { KC_D, KC_B, COMBO_END};
const uint16_t PROGMEM combo14[] = { KC_L, KC_U, COMBO_END};
const uint16_t PROGMEM combo15[] = { KC_U, KC_Y, COMBO_END};
const uint16_t PROGMEM combo16[] = { KC_J, KC_H, COMBO_END};
const uint16_t PROGMEM combo17[] = { KC_L, MT(MOD_RCTL, KC_N), COMBO_END};
const uint16_t PROGMEM combo18[] = { KC_U, MT(MOD_RSFT, KC_E), COMBO_END};
const uint16_t PROGMEM combo19[] = { KC_Y, KC_I, COMBO_END};
const uint16_t PROGMEM combo20[] = { KC_H, KC_K, COMBO_END};
const uint16_t PROGMEM combo21[] = { MT(MOD_RCTL, KC_N), KC_M, COMBO_END};
const uint16_t PROGMEM combo22[] = { MT(MOD_RCTL, KC_N), MT(MOD_RSFT, KC_E), COMBO_END};
const uint16_t PROGMEM combo23[] = { MT(MOD_RSFT, KC_E), KC_I, COMBO_END};
const uint16_t PROGMEM combo24[] = { KC_M, DUAL_FUNC_0, COMBO_END};
const uint16_t PROGMEM combo25[] = { DUAL_FUNC_0, DUAL_FUNC_1, COMBO_END};
const uint16_t PROGMEM combo26[] = { MT(MOD_RSFT, KC_E), DUAL_FUNC_0, COMBO_END};
const uint16_t PROGMEM combo27[] = { KC_I, DUAL_FUNC_1, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    COMBO(combo0, KC_ESCAPE),
    COMBO(combo1, KC_TAB),
    COMBO(combo2, LCTL(KC_C)),
    COMBO(combo3, LCTL(KC_V)),
    COMBO(combo4, LCTL(KC_X)),
    COMBO(combo5, LCTL(KC_Z)),
    COMBO(combo6, KC_AT),
    COMBO(combo7, KC_HASH),
    COMBO(combo8, KC_DLR),
    COMBO(combo9, KC_PERC),
    COMBO(combo10, KC_GRAVE),
    COMBO(combo11, KC_BSLS),
    COMBO(combo12, KC_EQUAL),
    COMBO(combo13, KC_TILD),
    COMBO(combo14, KC_BSPC),
    COMBO(combo15, KC_DELETE),
    COMBO(combo16, KC_CIRC),
    COMBO(combo17, KC_PLUS),
    COMBO(combo18, KC_ASTR),
    COMBO(combo19, KC_AMPR),
    COMBO(combo20, KC_UNDS),
    COMBO(combo21, KC_MINUS),
    COMBO(combo22, KC_LPRN),
    COMBO(combo23, KC_RPRN),
    COMBO(combo24, KC_LBRC),
    COMBO(combo25, KC_RBRC),
    COMBO(combo26, KC_SLASH),
    COMBO(combo27, KC_PIPE),
};







bool process_record_user(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {

    case DUAL_FUNC_0:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_COMMA);
        } else {
          unregister_code16(KC_COMMA);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_SCLN);
        } else {
          unregister_code16(KC_SCLN);
        }  
      }  
      return false;
    case DUAL_FUNC_1:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_DOT);
        } else {
          unregister_code16(KC_DOT);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_COLN);
        } else {
          unregister_code16(KC_COLN);
        }  
      }  
      return false;
    case DUAL_FUNC_2:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_QUES);
        } else {
          unregister_code16(KC_QUES);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_EXLM);
        } else {
          unregister_code16(KC_EXLM);
        }  
      }  
      return false;
    case DUAL_FUNC_3:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_LEFT);
        } else {
          unregister_code16(KC_LEFT);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_HOME);
        } else {
          unregister_code16(KC_HOME);
        }  
      }  
      return false;
    case DUAL_FUNC_4:
      if (record->tap.count > 0) {
        if (record->event.pressed) {
          register_code16(KC_RIGHT);
        } else {
          unregister_code16(KC_RIGHT);
        }
      } else {
        if (record->event.pressed) {
          register_code16(KC_END);
        } else {
          unregister_code16(KC_END);
        }  
      }  
      return false;
    case RGB_SLD:
      if (record->event.pressed) {
        rgblight_mode(1);
      }
      return false;
  }
  return true;
}
