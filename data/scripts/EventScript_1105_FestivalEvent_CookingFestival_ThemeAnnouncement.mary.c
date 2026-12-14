#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_1105_FestivalEvent_CookingFestival_ThemeAnnouncement.mary.h"

void EventScript_1105_FestivalEvent_CookingFestival_ThemeAnnouncement(void)
{
    if (HasMetNpc(ENTITY_GOURMET) == FALSE)
    {
        MarkNpcSpokenTo(ENTITY_GOURMET);
    }
    SetEntityFacing(ENTITY_GOURMET, GetOppositeFacing(GetEntityFacing(ENTITY_PLAYER)));
    OpenTalkWindow();
    SetTalkPortrait(TALK_PORTRAIT_GOURMET_NORMAL);
    SetTalkNameplateCharacter(ENTITY_GOURMET);
    switch (VarGet(VAR_COOKING_FESTIVAL_DISH_CATEGORY))
    {
        case FESTIVAL_COOKING_DISH_CATEGORY_JUICE:
            ShowTalkMessage(gText_FestivalEvent_CookingFestival_ThemeAnnouncement_JuiceTheme);
            break;
        case FESTIVAL_COOKING_DISH_CATEGORY_DESSERT:
            ShowTalkMessage(gText_FestivalEvent_CookingFestival_ThemeAnnouncement_DessertTheme);
            break;
        case FESTIVAL_COOKING_DISH_CATEGORY_BREAD:
            ShowTalkMessage(gText_FestivalEvent_CookingFestival_ThemeAnnouncement_BreadTheme);
            break;
        case FESTIVAL_COOKING_DISH_CATEGORY_NOODLES:
            ShowTalkMessage(gText_FestivalEvent_CookingFestival_ThemeAnnouncement_NoodlesTheme);
            break;
        case FESTIVAL_COOKING_DISH_CATEGORY_RICE:
            ShowTalkMessage(gText_FestivalEvent_CookingFestival_ThemeAnnouncement_RiceTheme);
            break;
    }
    CloseTalkWindow();
    if (WasNpcSpokenToToday(ENTITY_GOURMET) == FALSE)
    {
        AddNpcFriendship(ENTITY_GOURMET, 5);
    }
    MarkNpcSpokenTo(ENTITY_GOURMET);
    SetEntityFacing(ENTITY_GOURMET, FACING_DOWN);
}
