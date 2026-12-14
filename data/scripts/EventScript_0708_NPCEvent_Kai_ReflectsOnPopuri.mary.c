#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0708_NPCEvent_Kai_ReflectsOnPopuri.mary.h"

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
