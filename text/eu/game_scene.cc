#include "config.h"
#include "game_scene.hh"

char const gText_AnimalMemorial_LineBreak[] =
    "\r\n";

char const gText_AnimalMemorial_Continue[] =
    "{Press}";

char const gText_AnimalMemorial_PageBreak[] =
    "\p";

char const gText_AnimalMemorial_Header[] =
#ifdef BUGFIX
    "Today, an animal/animals\r\n"
    "from ";
#else
    "Today, an animal/animals";

char const gText_AnimalMemorial_FarmPrefix[] =
    "from ";
#endif

char const gText_AnimalMemorial_FarmSuffix[] =
    " Farm";

char const gText_AnimalMemorial_PassedAway[] =
#ifdef BUGFIX
    "passed away from illness.{Press}";

char const gText_AnimalMemorial_PassedNaturalLife[] =
    "passed away of old age.{Press}";
#else
    "passed away.";
#endif

char const gText_AnimalMemorial_NamesIntro[] =
    "These are their names.";

char const gText_AnimalMemorial_PrayerIntro[] =
    "Let us all pray for their";

char const gText_AnimalMemorial_PrayerEnding[] =
    "everlasting peace.";
