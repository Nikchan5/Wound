#include <stdio.h>
#include <stdlib.h>

#include "wound.h"

WoundState determine_wound_level(float damage) {
    if (damage >= 2.0f) {
        return WOUND_STATE_L4_CRITICAL;
    }
    else if (damage >= 1.5f) {
        return WOUND_STATE_L3_SEVERE;
    }
    else if (damage >= 0.5f) {
        return WOUND_STATE_L2_MODERATE;
    }
    else if (damage > 0.0f) {
        return WOUND_STATE_L1_MINOR;
    }
    else {
        return WOUND_STATE_NONE;
    }
}