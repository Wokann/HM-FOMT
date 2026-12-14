#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0217_LocationInteraction_InspectChickenCoopFeedStorageEmptyNotice.mary.h"

void EventScript_0217_LocationInteraction_InspectChickenCoopFeedStorageEmptyNotice(void)
{
    if (!IsPlayerHoldingNothing() && GetPlayerHeldItemKind() == HELD_ITEM_KIND_ARTICLE && !IsPlayerHeldItemWrapped() && GetPlayerHeldArticleId() == ITEM_ARTICLE_CHICKEN_FEED)
    {
        UsePlayerHeldItem();
        VarSet(VAR_COOP_STORED_CHICKEN_FEED, VarGet(VAR_COOP_STORED_CHICKEN_FEED) + 1);
    }
    else
    {
        if (VarGet(VAR_COOP_STORED_CHICKEN_FEED) == 0)
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_LocationInteraction_InspectChickenCoopFeedStorageEmptyNotice);
            CloseTalkWindow();
        }
        else
        {
            SetPlayerHeldArticle(ITEM_ARTICLE_CHICKEN_FEED);
            VarSet(VAR_COOP_STORED_CHICKEN_FEED, VarGet(VAR_COOP_STORED_CHICKEN_FEED) - 1);
        }
    }
}
