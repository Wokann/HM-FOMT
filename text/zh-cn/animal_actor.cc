#include "animal_actor.hh"

extern char const gCppRuntimeError_AnimalData[] =
    "Error";

extern char const gText_AnimalDataFallbackNone[] =
#if defined(REGION_JP)
    "なし";
#else
    "N/A ";
#endif
