#include "config.h"
#include "game_scene.hh"

char const gText_AnimalMemorial_LineBreak[] =
    "\r\n";

char const gText_AnimalMemorial_Continue[] =
    "{Press}";

char const gText_AnimalMemorial_PageBreak[] =
    "\p";

char const gText_AnimalMemorial_Header[] =
// Keep the farm label next to the name and the cause of death on its own line.
#ifdef BUGFIX
    "Heute starb/en ein Tier/\r\n"
    "Tiere der Farm ";
#else
    "Tiere der Farm an einer";

char const gText_AnimalMemorial_FarmPrefix[] =
    "Krankheit";
#endif

char const gText_AnimalMemorial_FarmSuffix[] ALIGN(1) =
    "";

char const gText_AnimalMemorial_PassedAway[] =
#ifdef BUGFIX
    "an einer Krankheit.{Press}";

char const gText_AnimalMemorial_PassedNaturalLife[] =
    "an Altersschwäche.{Press}";
#else
    "Tiere der Farm.";
#endif

char const gText_AnimalMemorial_NamesIntro[] =
    "Dies sind ihre Namen.";

char const gText_AnimalMemorial_PrayerIntro[] =
    "Lasst uns alle für ihren";

char const gText_AnimalMemorial_PrayerEnding[] =
    "ewigen Frieden beten.";

#ifndef BUGFIX
char const gText_AnimalMemorial_Header_2[] =
    "Heute starb/en ein Tier/";

char const gText_AnimalMemorial_FarmPrefix_2[] =
    "Tiere Farm.";
#endif
