#ifndef WOUND_H
#define WOUND_H

// Определения
typedef enum WoundState {
    WOUND_STATE_NONE,
    WOUND_STATE_L1_MINOR,
    WOUND_STATE_L2_MODERATE,
    WOUND_STATE_L3_SEVERE,
    WOUND_STATE_L4_CRITICAL
} WoundState;

typedef struct Wound {
    WoundState currentState;
    float bleedingRate;
    float infectionLevel;
    float necrosisLevel;
    float timeSinceWounded;
    struct Wound* next;
} Wound;

// Прототипы функций
WoundState determine_wound_level(float damage);

#endif // WOUND_H