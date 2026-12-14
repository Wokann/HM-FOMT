#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0708_NPCEvent_Kai_ReflectsOnPopuri.h"

void EventScript_0708_NPCEvent_Kai_ReflectsOnPopuri(void)
{
    SetEntityFacing(ENTITY_KAI, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkNameplateCharacter(ENTITY_KAI);
    if (WasNpcSpokenToJustNow(ENTITY_KAI) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_KAI_AFRAID);
        ShowTalkMessage(gText_NPCEvent_Kai_ReflectsOnPopuri_KaiStrugglesWithPopurisSensitivity);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_KAI_HAPPY);
        ShowTalkMessage(gText_NPCEvent_Kai_ReflectsOnPopuri_KaiValuesPopurisUnderstanding);
    }
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_KAI);
    SetEntityFacing(ENTITY_KAI, FACING_UP);
    return;
}
