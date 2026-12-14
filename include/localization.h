#ifndef GUARD_LOCALIZATION_H
#define GUARD_LOCALIZATION_H

// REGION selects the cartridge and save format. LANGUAGE selects the display
// resources and their layout. Standalone preprocessing defaults to the cartridge.
#if !defined(LANGUAGE_JP) && !defined(LANGUAGE_US) && !defined(LANGUAGE_EU) && !defined(LANGUAGE_DE)
#if defined(REGION_JP)
#define LANGUAGE_JP 1
#elif defined(REGION_US)
#define LANGUAGE_US 1
#elif defined(REGION_EU)
#define LANGUAGE_EU 1
#elif defined(REGION_DE)
#define LANGUAGE_DE 1
#endif
#endif

#if (defined(LANGUAGE_JP) + defined(LANGUAGE_US) + defined(LANGUAGE_EU) + defined(LANGUAGE_DE)) != 1
#error "Select exactly one display language"
#endif

#ifndef FOMT_LANGUAGE_DIR
#if defined(LANGUAGE_JP)
#define FOMT_LANGUAGE_DIR jp
#elif defined(LANGUAGE_US)
#define FOMT_LANGUAGE_DIR us
#elif defined(LANGUAGE_EU)
#define FOMT_LANGUAGE_DIR eu
#elif defined(LANGUAGE_DE)
#define FOMT_LANGUAGE_DIR de
#endif
#endif

#if defined(LANGUAGE_JP)
#define MENU_DIGIT_WIDTH 2
#else
#define MENU_DIGIT_WIDTH 1
#endif

#ifndef CLOCK_24_HOUR
#if defined(LANGUAGE_DE)
#define CLOCK_24_HOUR 1
#else
#define CLOCK_24_HOUR 0
#endif
#endif

#endif // GUARD_LOCALIZATION_H
