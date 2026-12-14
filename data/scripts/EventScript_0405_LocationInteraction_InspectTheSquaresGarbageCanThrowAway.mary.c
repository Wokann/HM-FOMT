#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0405_LocationInteraction_InspectTheSquaresGarbageCanThrowAway.mary.h"

void EventScript_0405_LocationInteraction_InspectTheSquaresGarbageCanThrowAway(void)
{
    if (IsPlayerHoldingNothing() == TRUE)
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_LocationInteraction_InspectTheSquaresGarbageCanThrowAway);
        CloseTalkWindow();
    }
    else
    {
        if (GetPlayerHeldItemKind() == HELD_ITEM_KIND_BASKET || GetPlayerHeldItemKind() == HELD_ITEM_KIND_DOG)
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_LocationInteraction_InspectTheSquaresGarbageCanThrowAway);
            CloseTalkWindow();
        }
        else
        {
            if (GetPlayerHeldItemKind() == HELD_ITEM_KIND_ARTICLE)
            {
                if (!CanDiscardPlayerHeldArticle())
                {
                    OpenTalkWindow();
                    ShowInstantTalkMessage(gText_LocationInteraction_InspectTheSquaresGarbageCanThrowAway);
                    CloseTalkWindow();
                }
                else
                {
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_THROW_ITEM);
                    UsePlayerHeldItem();
                    PlaySoundSequence(AUDIO_START, AUDIO_SFX_SHIPMENT_DEPOSIT);
                }
            }
            else
            {
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_THROW_ITEM);
                UsePlayerHeldItem();
                PlaySoundSequence(AUDIO_START, AUDIO_SFX_SHIPMENT_DEPOSIT);
            }
        }
    }
}
