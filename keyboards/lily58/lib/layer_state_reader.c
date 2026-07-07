#include "action_layer.h"
#include <stdio.h>

#define L_BASE 0
#define L_GAME (1 << 1)
#define L_LOWER (1 << 2)
#define L_RAISE (1 << 3)
#define L_ADJUST (1 << 4)
#define L_ADJUST_TRI (L_ADJUST | L_RAISE | L_LOWER)

#define DL_BASE (1 << 0)
#define DL_GAME (1 << 1)

char layer_state_str[24];

const char *read_layer_state(void) {
  switch (layer_state)
  {
  case L_BASE:
    switch (default_layer_state) {
      case DL_BASE:
        snprintf(layer_state_str, sizeof(layer_state_str), "B");
        break;
      case DL_GAME:
        snprintf(layer_state_str, sizeof(layer_state_str), "G");
        break;
      default:
        snprintf(layer_state_str, sizeof(layer_state_str), "dUndef-%u", default_layer_state);
      }
    break;
  case L_RAISE:
    snprintf(layer_state_str, sizeof(layer_state_str), "R");
    break;
  case L_LOWER:
    snprintf(layer_state_str, sizeof(layer_state_str), "L");
    break;
  case L_ADJUST:
  case L_ADJUST_TRI:
    snprintf(layer_state_str, sizeof(layer_state_str), "A");
    break;
  default:
    snprintf(layer_state_str, sizeof(layer_state_str), "Undef-%u", layer_state);
  }

  return layer_state_str;
}
