#include <new>
#include "config.h"
#include "intro_scene.hh"
#include "new_game_name_entry.hh"
#include "new_game_menu.hh"

#if defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
// The overseas factories are followed by two separate fallback strings.
extern char const gUnk_IntroSceneFactoryError[] ALIGN(4) =
    "Error";

extern char const gUnk_IntroSceneFactoryFallbackNone[] ALIGN(4) =
    "N/A ";
#endif

SceneOwner IntroNameEntryTransition::CreateScene()
{
    return SceneOwner(new NewGameNameEntryScene);
}

SceneOwner IntroMenuTransition::CreateScene()
{
    return SceneOwner(new NewGameMenuScene);
}
