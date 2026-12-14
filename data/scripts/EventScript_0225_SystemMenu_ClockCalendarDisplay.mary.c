#include "fomt_constants.mary.h"
#include "fomt_callables.mary.h"
#include "fomt_scripts.mary.h"

#include "EventScript_0225_SystemMenu_ClockCalendarDisplay.mary.h"

void EventScript_0225_SystemMenu_ClockCalendarDisplay(void)
{
    OpenTalkWindow();
    SetTextVariableToNumber(TEXT_VARIABLE_1, VarGet(VAR_YEAR));
    switch (VarGet(VAR_SEASON))
    {
        case SEASON_SPRING:
            SetTextVariableToString(TEXT_VARIABLE_2, gText_SystemMenu_ClockCalendarDisplay_Spring);
            break;
        case SEASON_SUMMER:
            SetTextVariableToString(TEXT_VARIABLE_2, gText_SystemMenu_ClockCalendarDisplay_Summer);
            break;
        case SEASON_FALL:
            SetTextVariableToString(TEXT_VARIABLE_2, gText_SystemMenu_ClockCalendarDisplay_Fall);
            break;
        case SEASON_WINTER:
            SetTextVariableToString(TEXT_VARIABLE_2, gText_SystemMenu_ClockCalendarDisplay_Winter);
            break;
    }
    SetTextVariableToNumber(TEXT_VARIABLE_3, VarGet(VAR_DAY));
    switch (VarGet(VAR_DAY_OF_WEEK))
    {
        case DAY_OF_WEEK_SUNDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Sunday);
            break;
        case DAY_OF_WEEK_MONDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Monday);
            break;
        case DAY_OF_WEEK_TUESDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Tuesday);
            break;
        case DAY_OF_WEEK_WEDNESDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Wednesday);
            break;
        case DAY_OF_WEEK_THURSDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Thursday);
            break;
        case DAY_OF_WEEK_FRIDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Friday);
            break;
        case DAY_OF_WEEK_SATURDAY:
            SetTextVariableToString(TEXT_VARIABLE_4, gText_SystemMenu_ClockCalendarDisplay_Saturday);
            break;
    }
    ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_CurrentDate);
    if (VarGet(VAR_HOUR) < 12)
    {
        SetTextVariableToNumber(TEXT_VARIABLE_1, VarGet(VAR_HOUR));
        SetTextVariableToNumber(TEXT_VARIABLE_2, VarGet(VAR_MINUTE));
        if (VarGet(VAR_HOUR) < 10)
        {
            if (VarGet(VAR_MINUTE) < 10)
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_MorningTimeSpacedZeroPaddedMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithZeroPaddedMinutes);
#endif
            }
            else
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_MorningTimeSpacedMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithMinutes);
#endif
            }
        }
        else
        {
            if (VarGet(VAR_MINUTE) < 10)
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_MorningTimeZeroPaddedMinutes);
#elif defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_MorningTimeSpacedZeroPaddedMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithZeroPaddedMinutes);
#endif
            }
            else
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_MorningTimeMinutes);
#elif defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_MorningTimeSpacedMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithMinutes);
#endif
            }
        }
    }
    else
    {
#if defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
        SetTextVariableToNumber(TEXT_VARIABLE_1, VarGet(VAR_HOUR) - 12);
#elif defined(REGION_DE)
        SetTextVariableToNumber(TEXT_VARIABLE_1, VarGet(VAR_HOUR));
#endif
        SetTextVariableToNumber(TEXT_VARIABLE_2, VarGet(VAR_MINUTE));
        if (VarGet(VAR_HOUR) < 22)
        {
            if (VarGet(VAR_MINUTE) < 10)
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_AfternoonTimeSpacedZeroPaddedMinutes);
#elif defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_AfternoonTimeZeroPaddedMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithZeroPaddedMinutes);
#endif
            }
            else
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_AfternoonTimeSpacedMinutes);
#elif defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_AfternoonTimeMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithMinutes);
#endif
            }
        }
        else
        {
            if (VarGet(VAR_MINUTE) < 10)
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_AfternoonTimeZeroPaddedMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithZeroPaddedMinutes);
#endif
            }
            else
            {
#if defined(UNIFY_REGIONS) || defined(REGION_JP) || defined(REGION_US) || defined(REGION_EU)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_AfternoonTimeMinutes);
#elif defined(REGION_DE)
                ShowInstantTalkMessage(gText_SystemMenu_ClockCalendarDisplay_TimeWithMinutes);
#endif
            }
        }
    }
    CloseTalkWindow();
}
