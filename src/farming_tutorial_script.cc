#include "farming_tutorial_script.hh"
#include "fomt_scripts.h"

extern char const gText_Fallback_Error[] =
    "Error";

extern char const gText_Fallback_None[] =
#if defined(LANGUAGE_JP)
    "\x82\xC8\x82\xB5"; // "なし"
#else
    "N/A ";
#endif

u16 const gFarmingTutorialScriptIds[] ALIGN(2) = {
    EventScript_1063_TutorialEvent_CropFarmingInstructions,
    EventScript_1059_SystemMenu_SelectAnimalCategory,
};

#include "farming_tutorial.hh"
#include "game_scene_actions.hh"

void FarmingTutorialScene::Push(i32 value)
{
    stack.Push(value);
}
