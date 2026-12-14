#ifndef FESTIVAL_CHICKEN_ROUND_LABEL_LAYOUT_H
#define FESTIVAL_CHICKEN_ROUND_LABEL_LAYOUT_H

#include "localization.h"

enum {
#if defined(LANGUAGE_JP) || defined(LANGUAGE_DE)
    CHICKEN_ROUND_LABEL_Y = 8,
#elif defined(LANGUAGE_US) || defined(LANGUAGE_EU)
    CHICKEN_ROUND_LABEL_Y = 10,
#endif
    CHICKEN_ROUND_LABEL_X = 96,
};

#endif
