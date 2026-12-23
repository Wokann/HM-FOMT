#include "item.hh"

// Default display text for invalid Item data.
static char const gBrokenToolName[] =
    "无效工具";

static char const gNoExplanation[] =
    "暂无说明";

static char const gBrokenFoodName[] =
    "无效食物";

static char const gBrokenArticleName[] =
    "无效道具";

static char const gBrokenShipmentName[] =
    "无效出货物";

char const gText_Item_Tool_IronSickle_Name[] =
    "铁镰刀";

char const gText_Item_Tool_IronSickle_Description[] =
    "镰刀\r\n"
    "可以割除牧草和杂草。\r\n"
    "注意不要连农作物也收割了！";

char const gText_Item_Tool_CopperSickle_Name[] =
    "铜镰刀";

char const gText_Item_Tool_CopperSickle_Description[] =
    "铜镰刀\r\n"
    "可以割除牧草和杂草。\r\n"
    "注意不要连农作物也收割了！";

char const gText_Item_Tool_SilverSickle_Name[] =
    "银镰刀";

char const gText_Item_Tool_SilverSickle_Description[] =
    "银镰刀\r\n"
    "可以割除牧草和杂草。\r\n"
    "注意不要连农作物也收割了！";

char const gText_Item_Tool_GoldSickle_Name[] =
    "金镰刀";

char const gText_Item_Tool_GoldSickle_Description[] =
    "金镰刀\r\n"
    "可以割除牧草和杂草。\r\n"
    "注意不要连农作物也收割了！";

char const gText_Item_Tool_MystrileSickle_Name[] =
    "秘银镰刀";

char const gText_Item_Tool_MystrileSickle_Description[] =
    "秘银镰刀\r\n"
    "可以割除牧草和杂草。\r\n"
    "注意不要连农作物也收割了！";

char const gText_Item_Tool_CursedSickle_Name[] =
    "诅咒镰刀";

char const gText_Item_Tool_CursedSickle_Description[] =
    "诅咒镰刀\r\n"
    "装备了就无法卸下！\r\n"
    "去教堂才有办法卸下。";

char const gText_Item_Tool_BlessedSickle_Name[] =
    "祝福镰刀";

char const gText_Item_Tool_BlessedSickle_Description[] =
    "祝福镰刀\r\n"
    "已解开诅咒的镰刀！\r\n";

char const gText_Item_Tool_MythicSickle_Name[] =
    "贤者镰刀";

char const gText_Item_Tool_MythicSickle_Description[] =
    "贤者镰刀\r\n"
    "可以割除牧草和杂草。\r\n"
    "注意不要连农作物也收割了！";

char const gText_Item_Tool_IronHoe_Name[] =
    "铁锄头";

char const gText_Item_Tool_IronHoe_Description[] =
    "锄头\r\n"
    "用来耕地。可用在播种后的地面\r\n"
    "和收割过后的牧草地。";

char const gText_Item_Tool_CopperHoe_Name[] =
    "铜锄头";

char const gText_Item_Tool_CopperHoe_Description[] =
    "铜锄头\r\n"
    "用来耕地。可用在播种后的地面\r\n"
    "和收割过后的牧草地。";

char const gText_Item_Tool_SilverHoe_Name[] =
    "银锄头";

char const gText_Item_Tool_SilverHoe_Description[] =
    "银锄头\r\n"
    "用来耕地。可用在播种后的地面\r\n"
    "和收割过后的牧草地。";

char const gText_Item_Tool_GoldHoe_Name[] =
    "金锄头";

char const gText_Item_Tool_GoldHoe_Description[] =
    "金锄头\r\n"
    "用来耕地。可用在播种后的地面\r\n"
    "和收割过后的牧草地。";

char const gText_Item_Tool_MystrileHoe_Name[] =
    "秘银锄头";

char const gText_Item_Tool_MystrileHoe_Description[] =
    "秘银锄头\r\n"
    "用来耕地。可用在播种后的地面\r\n"
    "和收割过后的牧草地。";

char const gText_Item_Tool_CursedHoe_Name[] =
    "诅咒锄头";

char const gText_Item_Tool_CursedHoe_Description[] =
    "诅咒锄头\r\n"
    "装备了就无法卸下！\r\n"
    "去教堂才有办法卸下。";

char const gText_Item_Tool_BlessedHoe_Name[] =
    "祝福锄头";

char const gText_Item_Tool_BlessedHoe_Description[] =
    "祝福锄头\r\n"
    "已解开诅咒的锄头！\r\n";

char const gText_Item_Tool_MythicHoe_Name[] =
    "贤者锄头";

char const gText_Item_Tool_MythicHoe_Description[] =
    "贤者锄头\r\n"
    "用来耕地。可用在播种后的地面\r\n"
    "和收割过后的牧草地。";

char const gText_Item_Tool_IronAxe_Name[] =
    "铁斧头";

char const gText_Item_Tool_IronAxe_Description[] =
    "斧头\r\n"
    "可以劈开树枝，得到木材。\r\n"
    "无法劈开树桩。";

char const gText_Item_Tool_CopperAxe_Name[] =
    "铜斧头";

char const gText_Item_Tool_CopperAxe_Description[] =
    "铜斧头\r\n"
    "可以劈开树枝和树桩，\r\n"
    "得到木材。";

char const gText_Item_Tool_SilverAxe_Name[] =
    "银斧头";

char const gText_Item_Tool_SilverAxe_Description[] =
    "银斧头\r\n"
    "可以劈开树枝和树桩，\r\n"
    "得到木材。";

char const gText_Item_Tool_GoldAxe_Name[] =
    "金斧头";

char const gText_Item_Tool_GoldAxe_Description[] =
    "金斧头\r\n"
    "可以劈开树枝和树桩，\r\n"
    "得到木材。";

char const gText_Item_Tool_MystrileAxe_Name[] =
    "秘银斧头";

char const gText_Item_Tool_MystrileAxe_Description[] =
    "秘银斧头\r\n"
    "可以劈开树枝和树桩，\r\n"
    "得到木材。";

char const gText_Item_Tool_CursedAxe_Name[] =
    "诅咒斧头";

char const gText_Item_Tool_CursedAxe_Description[] =
    "诅咒斧头\r\n"
    "装备了就无法卸下！\r\n"
    "去教堂才有办法卸下。";

char const gText_Item_Tool_BlessedAxe_Name[] =
    "祝福斧头";

char const gText_Item_Tool_BlessedAxe_Description[] =
    "祝福斧头\r\n"
    "已解开诅咒的斧头！\r\n";

char const gText_Item_Tool_MythicAxe_Name[] =
    "贤者斧头";

char const gText_Item_Tool_MythicAxe_Description[] =
    "贤者斧头\r\n"
    "可以劈开树枝和树桩，\r\n"
    "得到木材。";

char const gText_Item_Tool_IronHammer_Name[] =
    "铁锤子";

char const gText_Item_Tool_IronHammer_Description[] =
    "锤子\r\n"
    "能破坏石头和栅栏，无法破坏大\r\n"
    "石块和岩石。能用来平整耕地。";

char const gText_Item_Tool_CopperHammer_Name[] =
    "铜锤子";

char const gText_Item_Tool_CopperHammer_Description[] =
    "铜锤子\r\n"
    "能破坏石头、栅栏和大石块，无\r\n"
    "法破坏岩石。能用来平整耕地。";

char const gText_Item_Tool_SilverHammer_Name[] =
    "银锤子";

char const gText_Item_Tool_SilverHammer_Description[] =
    "银锤子\r\n"
    "能破坏石头、栅栏、大石块和岩\r\n"
    "石。能用来平整耕地。";

char const gText_Item_Tool_GoldHammer_Name[] =
    "金锤子";

char const gText_Item_Tool_GoldHammer_Description[] =
    "金锤子\r\n"
    "能破坏石头、栅栏、大石块和岩\r\n"
    "石。能用来平整耕地。";

char const gText_Item_Tool_MystrileHammer_Name[] =
    "秘银锤子";

char const gText_Item_Tool_MystrileHammer_Description[] =
    "秘银锤子\r\n"
    "能破坏石头、栅栏、大石块和岩\r\n"
    "石。能用来平整耕地。";

char const gText_Item_Tool_CursedHammer_Name[] =
    "诅咒锤子";

char const gText_Item_Tool_CursedHammer_Description[] =
    "诅咒锤子\r\n"
    "装备了就无法卸下！\r\n"
    "去教堂才有办法卸下。";

char const gText_Item_Tool_BlessedHammer_Name[] =
    "祝福锤子";

char const gText_Item_Tool_BlessedHammer_Description[] =
    "祝福锤子\r\n"
    "已解开诅咒的锤子！\r\n";

char const gText_Item_Tool_MythicHammer_Name[] =
    "贤者锤子";

char const gText_Item_Tool_MythicHammer_Description[] =
    "贤者锤子\r\n"
    "能破坏石头、栅栏、大石块和岩\r\n"
    "石。能用来平整耕地。";

char const gText_Item_Tool_WateringCan_Name[] =
    "洒水壶";

char const gText_Item_Tool_WateringCan_Description[] =
    "洒水壶\r\n"
    "用来洒水。\r\n";

char const gText_Item_Tool_CopperWateringCan_Name[] =
    "铜洒水壶";

char const gText_Item_Tool_CopperWateringCan_Description[] =
    "铜洒水壶\r\n"
    "用来洒水。\r\n";

char const gText_Item_Tool_SilverWateringCan_Name[] =
    "银洒水壶";

char const gText_Item_Tool_SilverWateringCan_Description[] =
    "银洒水壶\r\n"
    "用来洒水。\r\n";

char const gText_Item_Tool_GoldWateringCan_Name[] =
    "金洒水壶";

char const gText_Item_Tool_GoldWateringCan_Description[] =
    "金洒水壶\r\n"
    "用来洒水。\r\n";

char const gText_Item_Tool_MystrileWateringCan_Name[] =
    "秘银洒水壶";

char const gText_Item_Tool_MystrileWateringCan_Description[] =
    "秘银洒水壶\r\n"
    "用来洒水。\r\n";

char const gText_Item_Tool_CursedWateringCan_Name[] =
    "诅咒洒水壶";

char const gText_Item_Tool_CursedWateringCan_Description[] =
    "诅咒洒水壶\r\n"
    "装备了就无法卸下！\r\n"
    "去教堂才有办法卸下。";

char const gText_Item_Tool_BlessedWateringCan_Name[] =
    "祝福洒水壶";

char const gText_Item_Tool_BlessedWateringCan_Description[] =
    "祝福洒水壶\r\n"
    "已解开诅咒的洒水壶！\r\n";

char const gText_Item_Tool_MythicWateringCan_Name[] =
    "贤者洒水壶";

char const gText_Item_Tool_MythicWateringCan_Description[] =
    "贤者洒水壶\r\n"
    "用来洒水。\r\n";

char const gText_Item_Tool_FishingRod_Name[] =
    "钓竿";

char const gText_Item_Tool_FishingRod_Description[] =
    "钓竿\r\n"
    "钓鱼的工具。\r\n";

char const gText_Item_Tool_CopperFishingRod_Name[] =
    "铜钓竿";

char const gText_Item_Tool_CopperFishingRod_Description[] =
    "铜钓竿\r\n"
    "钓鱼的工具。\r\n";

char const gText_Item_Tool_SilverFishingRod_Name[] =
    "银钓竿";

char const gText_Item_Tool_SilverFishingRod_Description[] =
    "银钓竿\r\n"
    "钓鱼的工具。\r\n";

char const gText_Item_Tool_GoldFishingRod_Name[] =
    "金钓竿";

char const gText_Item_Tool_GoldFishingRod_Description[] =
    "金钓竿\r\n"
    "钓鱼的工具。\r\n";

char const gText_Item_Tool_MystrileFishingRod_Name[] =
    "秘银钓竿";

char const gText_Item_Tool_MystrileFishingRod_Description[] =
    "秘银钓竿\r\n"
    "钓鱼的工具。\r\n";

char const gText_Item_Tool_CursedFishingRod_Name[] =
    "诅咒钓竿";

char const gText_Item_Tool_CursedFishingRod_Description[] =
    "诅咒钓竿\r\n"
    "装备了就无法卸下！\r\n"
    "去教堂才有办法卸下。";

char const gText_Item_Tool_BlessedFishingRod_Name[] =
    "祝福钓竿";

char const gText_Item_Tool_BlessedFishingRod_Description[] =
    "祝福钓竿\r\n"
    "已解开诅咒的钓竿！\r\n";

char const gText_Item_Tool_MythicFishingRod_Name[] =
    "贤者钓竿";

char const gText_Item_Tool_MythicFishingRod_Description[] =
    "贤者钓竿\r\n"
    "钓鱼的工具。\r\n";

char const gText_Item_Tool_CowMiraclePotion_Name[] =
    "牛种";

char const gText_Item_Tool_CowMiraclePotion_Description[] =
    "牛种\r\n"
    "让成年的牛怀孕的工具。";

char const gText_Item_Tool_SheepMiraclePotion_Name[] =
    "羊种";

char const gText_Item_Tool_SheepMiraclePotion_Description[] =
    "羊种\r\n"
    "让成年的羊怀孕的工具。";

char const gText_Item_Tool_TurnipSeeds_Name[] =
    "芜菁种子";

char const gText_Item_Tool_TurnipSeeds_Description[] =
    "芜菁种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_PotatoSeeds_Name[] =
    "马铃薯种子";

char const gText_Item_Tool_PotatoSeeds_Description[] =
    "马铃薯种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_CucumberSeeds_Name[] =
    "黄瓜种子";

char const gText_Item_Tool_CucumberSeeds_Description[] =
    "黄瓜种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_StrawberrySeeds_Name[] =
    "草莓种子";

char const gText_Item_Tool_StrawberrySeeds_Description[] =
    "草莓种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_CabbageSeeds_Name[] =
    "卷心菜种子";

char const gText_Item_Tool_CabbageSeeds_Description[] =
    "卷心菜种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_TomatoSeeds_Name[] =
    "番茄种子";

char const gText_Item_Tool_TomatoSeeds_Description[] =
    "番茄种子\r\n"
    "夏天时播种。\r\n";

char const gText_Item_Tool_CornSeeds_Name[] =
    "玉米种子";

char const gText_Item_Tool_CornSeeds_Description[] =
    "玉米种子\r\n"
    "夏天时播种。\r\n";

char const gText_Item_Tool_OnionSeeds_Name[] =
    "洋葱种子";

char const gText_Item_Tool_OnionSeeds_Description[] =
    "洋葱种子\r\n"
    "夏天时播种。\r\n";

char const gText_Item_Tool_PumpkinSeeds_Name[] =
    "南瓜种子";

char const gText_Item_Tool_PumpkinSeeds_Description[] =
    "南瓜种子\r\n"
    "夏天时播种。\r\n";

char const gText_Item_Tool_PineappleSeeds_Name[] =
    "菠萝种子";

char const gText_Item_Tool_PineappleSeeds_Description[] =
    "菠萝种子\r\n"
    "夏天时播种。\r\n";

char const gText_Item_Tool_EggplantSeeds_Name[] =
    "茄子种子";

char const gText_Item_Tool_EggplantSeeds_Description[] =
    "茄子种子\r\n"
    "秋天时播种。\r\n";

char const gText_Item_Tool_CarrotSeeds_Name[] =
    "胡萝卜种子";

char const gText_Item_Tool_CarrotSeeds_Description[] =
    "胡萝卜种子\r\n"
    "秋天时播种。\r\n";

char const gText_Item_Tool_SweetPotatoSeeds_Name[] =
    "番薯种子";

char const gText_Item_Tool_SweetPotatoSeeds_Description[] =
    "番薯种子\r\n"
    "秋天时播种。\r\n";

char const gText_Item_Tool_SpinachSeeds_Name[] =
    "菠菜种子";

char const gText_Item_Tool_SpinachSeeds_Description[] =
    "菠菜种子\r\n"
    "秋天时播种。\r\n";

char const gText_Item_Tool_GreenPepperSeeds_Name[] =
    "青椒种子";

char const gText_Item_Tool_GreenPepperSeeds_Description[] =
    "青椒种子\r\n"
    "秋天时播种。\r\n";

char const gText_Item_Tool_GrassSeeds_Name[] =
    "牧草种子";

char const gText_Item_Tool_GrassSeeds_Description[] =
    "牧草种子\r\n"
    "冬天以外的季节播种。\r\n";

char const gText_Item_Tool_MoonDropSeeds_Name[] =
    "月落草种子";

char const gText_Item_Tool_MoonDropSeeds_Description[] =
    "月落草种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_PinkCatSeeds_Name[] =
    "粉红猫草种子";

char const gText_Item_Tool_PinkCatSeeds_Description[] =
    "粉红猫草种子\r\n"
    "夏天时播种。\r\n";

char const gText_Item_Tool_MagicSeeds_Name[] =
    "奇幻朱草种子";

char const gText_Item_Tool_MagicSeeds_Description[] =
    "奇幻朱草种子\r\n"
    "秋天时播种。\r\n";

char const gText_Item_Tool_ToyFlowerSeeds_Name[] =
    "托伊花种子";

char const gText_Item_Tool_ToyFlowerSeeds_Description[] =
    "托伊花种子\r\n"
    "春天时播种。\r\n";

char const gText_Item_Tool_Brush_Name[] =
    "毛刷";

char const gText_Item_Tool_Brush_Description[] =
    "毛刷\r\n"
    "用来给牛、羊和马刷毛\r\n"
    "的工具。";

char const gText_Item_Tool_Milker_Name[] =
    "挤奶器";

char const gText_Item_Tool_Milker_Description[] =
    "挤奶器\r\n"
    "从成年的牛身上\r\n"
    "挤奶的工具。";

char const gText_Item_Tool_Clipper_Name[] =
    "羊毛剪";

char const gText_Item_Tool_Clipper_Description[] =
    "羊毛剪\r\n"
    "给毛茸茸的成年羊\r\n"
    "剪毛的工具。";

char const gText_Item_Tool_Bell_Name[] =
    "铃铛";

char const gText_Item_Tool_Bell_Description[] =
    "铃铛\r\n"
    "可以召集牛和羊。\r\n";

char const gText_Item_Tool_AnimalMedicine_Name[] =
    "动物的药";

char const gText_Item_Tool_AnimalMedicine_Description[] =
    "动物的药\r\n"
    "可以治疗动物的病。\r\n";

char const gText_Item_Tool_BlueFeather_Name[] =
    "蓝色羽毛";

char const gText_Item_Tool_BlueFeather_Description[] =
    "蓝色羽毛\r\n"
    "向心仪的女孩子求婚时\r\n"
    "将它交出去。";

char const gText_Item_Tool_Pedometer_Name[] =
    "计步器";

char const gText_Item_Tool_Pedometer_Description[] =
    "计步器\r\n"
    "\r\n";

char const gText_Item_Tool_TeleportStone_Name[] =
    "飞行石";

char const gText_Item_Tool_TeleportStone_Description[] =
    "飞行石\r\n"
    "可以瞬间移动到要去的\r\n"
    "地图位置。";

char const gText_Item_Tool_GemOfTheGoddess_Name[] =
    "女神之秘宝";

char const gText_Item_Tool_GemOfTheGoddess_Description[] =
    "女神之秘宝\r\n"
    "只要装备它，\r\n"
    "体力会随时间回复。";

char const gText_Item_Tool_GemOfTheKappa_Name[] =
    "河童之秘宝";

char const gText_Item_Tool_GemOfTheKappa_Description[] =
    "河童之秘宝\r\n"
    "只要装备它，\r\n"
    "疲劳会随时间回复。";

char const gText_Item_Tool_GemOfTruth_Name[] =
    "真实之秘宝";

char const gText_Item_Tool_GemOfTruth_Description[] =
    "真实之秘宝\r\n"
    "只要装备它，\r\n"
    "就可以了解当前体力和疲劳度。";
