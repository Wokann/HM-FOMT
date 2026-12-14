#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0156_LocationInteraction_InspectEmptyLumberStorage.mary.h"

void EventScript_0156_LocationInteraction_InspectEmptyLumberStorage(void)
{
    int var_0;
    var_0 = VarGet(VAR_STORED_LUMBER);
    if (IsPlayerRidingHorse())
    {
        OpenTalkWindow();
        ShowInstantTalkMessage(gText_LocationInteraction_InspectEmptyLumberStorage_Label);
        CloseTalkWindow();
        return;
    }
    if (IsPlayerHoldingNothing())
    {
        if (var_0 == 0)
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_LocationInteraction_InspectEmptyLumberStorage_TheresNoLumberInTheWoodbin);
            CloseTalkWindow();
        }
        else
        {
            SetPlayerHeldArticle(ITEM_ARTICLE_LUMBER);
            VarSet(VAR_STORED_LUMBER, var_0 - 1);
        }
    }
    else
    {
        if (GetPlayerHeldItemKind() == HELD_ITEM_KIND_ARTICLE && GetPlayerHeldArticleId() == ITEM_ARTICLE_LUMBER)
        {
            if (IsPlayerHeldItemWrapped() == TRUE)
            {
                return;
            }
            else
            {
                UsePlayerHeldItem();
                VarSet(VAR_STORED_LUMBER, var_0 + 1);
            }
        }
        else
        {
            OpenTalkWindow();
            ShowInstantTalkMessage(gText_LocationInteraction_InspectEmptyLumberStorage_Label);
            CloseTalkWindow();
        }
    }
}
