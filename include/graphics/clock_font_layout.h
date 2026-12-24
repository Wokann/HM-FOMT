#ifndef CLOCK_FONT_LAYOUT_H
#define CLOCK_FONT_LAYOUT_H

// Shared by WriteCalendarHour and the clock scripts.
#if defined(LANGUAGE_DE)
#define CLOCK_24_HOUR 1
#else
#define CLOCK_24_HOUR 0
#endif

// Source tiles in clock_status_glyphs. Each season occupies two tiles.
enum {
    CLOCK_DIGITS = 0,
    CLOCK_COLON  = 10,
    CLOCK_SPRING = 11,
    CLOCK_SUMMER = 13,
    CLOCK_FALL   = 15,
    CLOCK_WINTER = 17,
    CLOCK_HOUR_LABEL = 28,
};

#if defined(LANGUAGE_JP)
#define CLOCK_WEEKDAY_WIDTH 1
enum {
    CLOCK_WEEKDAYS = 21,
    CLOCK_WEEKDAY_LEFT = 19,
    CLOCK_WEEKDAY_RIGHT = 20,
    MAP_CLOCK_TIME_WEEKDAY_FIRST_TILE = 2,
};
#elif defined(LANGUAGE_US) || defined(LANGUAGE_EU) || defined(LANGUAGE_DE)
#define CLOCK_WEEKDAY_WIDTH 3
enum {
    CLOCK_WEEKDAYS = 96,
    MAP_CLOCK_TIME_WEEKDAY_FIRST_TILE = 0,
};
#endif

// The bottom row spans two four-column sprites. A three-tile label
// moves the hour units into the first column of the second sprite.
#if defined(LANGUAGE_DE)
#define CLOCK_HOUR_LABEL_WIDTH 3
#else
#define CLOCK_HOUR_LABEL_WIDTH 2
#endif

enum {
    MAP_CLOCK_DATE_DAY_TENS_TILE    = 2,
    MAP_CLOCK_DATE_HOUR_LABEL_TILE  = 4,
    MAP_CLOCK_DATE_HOUR_TENS_TILE   = MAP_CLOCK_DATE_HOUR_LABEL_TILE + CLOCK_HOUR_LABEL_WIDTH,
    MAP_CLOCK_TIME_COLON_TILE       = MAP_CLOCK_DATE_HOUR_TENS_TILE - 2,
    MAP_CLOCK_TIME_MINUTE_TENS_TILE = MAP_CLOCK_TIME_COLON_TILE + 1,
};

#endif
