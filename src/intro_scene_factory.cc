#include "config.h"
#include "intro_scene.hh"
#include "new_game_name_entry.hh"
#include "new_game_menu.hh"

#if defined(REGION_US) || defined(REGION_EU) || defined(REGION_DE)
#include FOMT_TEXT_INCLUDE(intro_scene_factory.cc)
#endif

SceneOwner IntroNameEntryTransition::CreateScene()
{
    return SceneOwner(new NewGameNameEntryScene);
}

SceneOwner IntroMenuTransition::CreateScene()
{
    return SceneOwner(new NewGameMenuScene);
}
