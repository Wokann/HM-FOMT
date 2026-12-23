#include "fomt_constants.h"
#include "fomt_callables.h"
#include "fomt_scripts.h"

#include "EventScript_0157_LocationInteraction_CheckMailboxAndReceiveLetters.h"

void EventScript_0157_LocationInteraction_CheckMailboxAndReceiveLetters(void)
{
    int var_0;
    if (IsPlayerRidingHorse())
    {
        return;
    }
    if (GetWaitingLetterCount() == 0)
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_LocationInteraction_CheckMailboxAndReceiveLetters_NoLetterInside);
        CloseTalkWindow();
    }
    else
    {
        for (var_0 = 77; var_0 <= 133; ++var_0)
        {
            if (IsLetterWaiting(var_0) == TRUE)
            {
                FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                ShowReferencePage(var_0);
                FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                MarkLetterRead(var_0);
            }
        }
        if (IsLetterWaiting(LETTER_STAFF_CREDITS) == TRUE)
        {
            FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            ShowReferencePage(REFERENCE_PAGE_STAFF_CREDITS);
            FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
            MarkLetterRead(LETTER_STAFF_CREDITS);
        }
        if (IsPlayerHoldingNothing() == TRUE)
        {
            if (IsLetterWaiting(LETTER_HARVEST_SPRITE_TEA_PARTY_INVITATION) == TRUE)
            {
                FadeOutScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                ShowReferencePage(REFERENCE_PAGE_HARVEST_SPRITE_TEA_PARTY_INVITATION);
                FadeInScreen(SCREEN_FADE_STYLE_WHITE_MOSAIC, SCREEN_FADE_SPEED_NORMAL);
                MarkLetterRead(LETTER_HARVEST_SPRITE_TEA_PARTY_INVITATION);
                SetPlayerHeldArticle(ITEM_ARTICLE_INVITATION);
            }
        }
    }
}
