#ifndef MINIGAME_FRISBEE_INTERFACE_LAYOUT_H
#define MINIGAME_FRISBEE_INTERFACE_LAYOUT_H

#include "localization.h"

enum {
#if defined(LANGUAGE_DE)
    FRISBEE_DISTANCE_X = 158,
#elif defined(LANGUAGE_JP) || defined(LANGUAGE_US) || defined(LANGUAGE_EU)
    FRISBEE_DISTANCE_X = 160,
#endif
    FRISBEE_DISTANCE_Y = 16,
};

#endif
