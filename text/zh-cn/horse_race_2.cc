#include "horse_race.hh"

char const gText_HorseRace_BuyTicketDeclined[] =
    "不买了吗？";

char const gText_HorseRace_Yes[] =
    "是";

char const gText_HorseRace_No[] =
    "否";

char const gText_HorseRace_ComeAgain[] =
    "\p"
    "下次再来啊。{Press}";

char const gText_HorseRace_TakeYourTime[] =
    "\p"
    "慢慢挑，不用急。{Press}";

char const gText_HorseRace_TicketPurchaseConfirmation[] =
    "确认要买这些吗？";

char const gText_HorseRace_TicketPurchaseApproval[] =
    "\p"
    "给，请拿好。\r\n"
    "祝你好运。{Press}";

char const gText_HorseRace_TicketPurchaseApproval_2[] =
    "\p"
    "给，请拿好。\r\n"
    "要加油啊。{Press}";

char const gText_HorseRace_ChangeMind[] =
    "\p"
    "要放弃吗？{Press}";

char const gText_HorseRace_ExplanationQuestion[] =
    "要确认赛马的操作说明吗？";

char const gText_HorseRace_ExplanationBasics[] =
    "\p"
    "那么，现在开始说明竞赛方式。{Press}\r\n"
    "想要提升马的奔跑速度时，\r\n"
    "就按下Ａ键哦。{Press}\r\n"
    "只不过，提升马的速度的话，\r\n"
    "马也会减少相应的耐力。{Press}";

char const gText_HorseRace_ExplanationGreenStamina[] =
    "\p"
    "状态气泡为绿色时，\r\n"
    "说明耐力十分充足。{Press}";

char const gText_HorseRace_ExplanationYellowStamina[] =
    "\p"
    "马一旦加速，耐力就会减少，\r\n"
    "状态气泡会变为黄色。{Press}";

char const gText_HorseRace_ExplanationRedStamina[] =
    "\p"
    "此时再加速，\r\n"
    "状态气泡就会变为红色。{Press}\r\n"
    "要注意的是，状态气泡变红后，\r\n"
    "按Ａ键也是没法让马加速的。{Press}";

char const gText_HorseRace_ExplanationStaminaRecovery[] =
    "\p"
    "松开Ａ键时，\r\n"
    "马的耐力是会逐渐恢复的。{Press}\r\n"
    "一边观察自己的马的状态气泡，\r\n"
    "一边巧妙地按键吧。{Press}";

char const gText_HorseRace_ExplanationUnderstoodQuestion[] =
    "明白了吗？";

char const gText_HorseRace_ExplanationUnderstood[] =
    "明白了";

char const gText_HorseRace_ExplanationRepeat[] =
    "再说一次";

char const gText_HorseRace_StartRace[] =
    "\p"
    "那就快开始吧。{Press}";

char const gText_HorseRace_RaceStartAnnouncement[] =
    "\p"
    "１号\xFC\r\n"
    "２号\xFD{Press}\r\n"
    "３号\xFE\r\n"
    "４号\xFF{Press}\r\n"
    "比赛马上就要开始了。{Press}\p"
    "预备……{Press}";

char const gText_HorseRace_RaceResults[] =
    "\p"
    "刚刚结束的比赛成绩为\r\n"
    "第一名　\xFC\r\n"
    "第二名　\xFD{Press}\r\n"
    "第三名　\xFE\r\n"
    "第四名　\xFF{Press}\r\n"
    "如上所述。{Press}";

char const gText_HorseRace_RacePayouts[] =
    "\p"
    "这是第\xFA场比赛的奖励。{Press}";

char const gText_HorseRace_MedalExchangeExplanation[] =
    "\p"
    "想用奖币兑换奖品的话，\r\n"
    "就请到接待处和我说一声。{Press}\r\n"
    "奖币只能在赛马中兑换奖品，\r\n"
    "所以不要忘了兑换哦。{Press}";

u16 const gHorseRaceTicketCharacterCodes[] = {
    "０１２３４５６７８９枚倍Ｇ当前奖牌数　　",
};

char const gText_HorseRace_TicketPurchaseTitle[] =
    "第";

char const gText_HorseRace_TicketPurchaseTitleSuffix[] =
    "场比赛　胜马投票券";

char const gText_HorseRace_TicketPurchaseConfirm[] =
    "　　确定";

char const gText_HorseRace_TicketPurchaseMedalsToWin[] =
    "　可获得奖币数　";

char const gText_HorseRace_TicketControls_DPadUpDown[] =
    " 十字键上下";

char const gText_HorseRace_TicketControls_SelectHorse[] =
    " 　…选择要买的马";

char const gText_HorseRace_TicketControls_DPadLeftRight[] =
    " 十字键左右";

char const gText_HorseRace_TicketControls_DPadLeftRight_2[] =
    "";

char const gText_HorseRace_TicketControls_ChangeQuantity[] =
    " 　…变更买券数量";

char const gText_HorseRace_TicketControls_LRButtons[] =
    " Ｌ键·Ｒ键";

char const gText_HorseRace_TicketControls_ChangeQuantityByTen[] =
    " 　…以１０张为单位变更";

char const gText_HorseRace_TicketControls_ChangeQuantityByTen_2[] =
    " ";

char const gText_HorseRace_TicketControls_MoveCursorToConfirm[] =
    " 将光标移至确定选项，";

char const gText_HorseRace_TicketControls_Buy[] =
    " 按Ａ键购买。不想买时";

char const gText_HorseRace_TicketControls_Cancel[] =
    " 按Ｂ键取消。";
