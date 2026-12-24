#include <new>
#include "config.h"
#include "intro_scene.hh"
#include "new_game_name_entry.hh"
#include "new_game_menu.hh"

#if defined(LANGUAGE_US) || defined(LANGUAGE_EU) || defined(LANGUAGE_DE)
// The overseas factories are followed by two separate fallback strings.
extern char const gIntroSceneFactoryErrorText[] ALIGN(4) =
    "Error";

extern char const gIntroSceneFactoryNotAvailableText[] ALIGN(4) =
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
