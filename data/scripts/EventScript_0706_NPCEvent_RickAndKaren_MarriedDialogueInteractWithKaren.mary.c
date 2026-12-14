#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0706_NPCEvent_RickAndKaren_MarriedDialogueInteractWithKaren.mary.h"

void EventScript_0706_NPCEvent_RickAndKaren_MarriedDialogueInteractWithKaren(void)
{
    SetEntityFacing(ENTITY_KAREN, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    if (WasNpcSpokenToJustNow(ENTITY_RICK) == FALSE)
    {
        SetTalkPortrait(TALK_PORTRAIT_RICK_NORMAL);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithKaren_RickEnjoysMarriedLife);
        CloseTalkWindow();
        SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_SURPRISED);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithKaren_KarenTellsRickToStop);
    }
    else
    {
        SetTalkPortrait(TALK_PORTRAIT_RICK_HAPPY);
        SetTalkNameplateCharacter(ENTITY_RICK);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithKaren_RickExpressesHappinessMarryingKaren);
        SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
        OpenTalkWindow();
        SetTalkPortrait(TALK_PORTRAIT_KAREN_SURPRISED);
        SetTalkNameplateCharacter(ENTITY_KAREN);
        ShowTalkMessage(gText_NPCEvent_RickAndKaren_MarriedDialogueInteractWithKaren_KarenAsksRickNotToEmbarrassHerBeforePlayer);
    }
    CloseTalkWindow();
    MarkNpcSpokenTo(ENTITY_RICK);
    MarkNpcSpokenTo(ENTITY_KAREN);
    SetEntityFacing(ENTITY_RICK, FACING_LEFT);
    SetEntityFacing(ENTITY_KAREN, FACING_RIGHT);
    return;
}
