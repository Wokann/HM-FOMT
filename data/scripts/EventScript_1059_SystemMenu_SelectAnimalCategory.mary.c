#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1059_SystemMenu_SelectAnimalCategory.mary.h"

void EventScript_1059_SystemMenu_SelectAnimalCategory(void)
{
    int var_0;
    OpenTalkWindow();
    var_0 = ShowTalkPromptWith4Choices(gText_SystemMenu_SelectAnimalCategory_Prompt, gText_SystemMenu_SelectAnimalCategory_ChoiceChickens, gText_SystemMenu_SelectAnimalCategory_ChoiceCows, gText_SystemMenu_SelectAnimalCategory_Sheep, gText_SystemMenu_SelectAnimalCategory_ChoiceCancel);
    CloseTalkWindow();
    switch (var_0)
    {
        case PROMPT_CHOICE_OPTION_1:
            JumpToScript(EventScript_1061_TutorialEvent_ChickenCareInstructions);
            break;
        case PROMPT_CHOICE_OPTION_2:
            JumpToScript(EventScript_1060_TutorialEvent_CowCareInstructions);
            break;
        case PROMPT_CHOICE_OPTION_3:
            JumpToScript(EventScript_1062_TutorialEvent_SheepCareInstructions);
            break;
    }
    return;
}
