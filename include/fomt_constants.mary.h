#ifndef GUARD_FOMT_CONSTANTS_MARY_H
#define GUARD_FOMT_CONSTANTS_MARY_H

// Shared game constants. Mary uses the enum names to resolve numeric arguments.
#include "constants/animals.h"
#include "constants/animations.h"
#include "constants/articles.h"
#include "constants/blacksmith.h"
#include "constants/calendar.h"
#include "constants/characters.h"
#include "constants/dialogue.h"
#include "constants/display.h"
#include "constants/doors.h"
#include "constants/entities.h"
#include "constants/event_icons.h"
#include "constants/events.h"
#include "constants/family.h"
#include "constants/festivals.h"
#include "constants/fishing.h"
#include "constants/food.h"
#include "constants/global.h"
#include "constants/harvest_sprites.h"
#include "constants/heart_events.h"
#include "constants/inventory.h"
#include "constants/letters.h"
#include "constants/link.h"
#include "constants/maps.h"
#include "constants/mines.h"
#include "constants/minigames.h"
#include "constants/name_entry.h"
#include "constants/portraits.h"
#include "constants/products.h"
#include "constants/reference_guide.h"
#include "constants/shops.h"
#include "constants/songs.h"
#include "constants/television.h"
#include "constants/tools.h"
#include "constants/tutorial.h"
#include "constants/upgrades.h"
#include "constants/vars.h"
#include "constants/weather.h"

// Script-only value types and relationships.
/* Open signed map-space X coordinate shared by entity placement, map loading,
 * event-camera movement, relative entity offsets, and temporary event icons. X(value) is a typed
 * identity wrapper: it preserves the exact integer and emits no callable or runtime
 * operation. Negative coordinates therefore use ordinary C spelling such as
 * X(-122). The wrappers distinguish coordinate axes without pretending that
 * the open coordinate domain is a finite enum. The callable determines whether
 * the value is an absolute position or a displacement; X/Y only identify axes.
 *
 * 实体定位、地图加载、事件镜头移动、相对实体位移及临时事件图标共用的开放有符号地图空间 X 坐标。
 * X(value) 是带类型的恒等包装：它保留精确整数，不产生 callable
 * 或运行时操作。因此负坐标使用普通 C 写法，例如 X(-122)。该包装可以区分坐标
 * 轴，同时不会把开放坐标域伪装成有限枚举。值是绝对位置还是位移由 callable
 * 决定，X/Y 只标明坐标轴。 */
typedef int MaryMapSpaceX;

/* Open signed map-space Y coordinate paired with MaryMapSpaceX. Y(value) is
 * the corresponding typed identity wrapper and uses the same local-map pixel
 * space without implying a world-map coordinate.
 *
 * 与 MaryMapSpaceX 配套的开放有符号地图空间 Y 坐标。Y(value) 是相应的带类型
 * 恒等包装，使用同一张局部地图的像素空间，不表示世界大地图坐标。 */
typedef int MaryMapSpaceY;

/* Values of this type come from fomt_scripts.mary.h. The ordered script table
 * supplies the actual symbols for the selected ROM target.
 *
 * 此类型的值来自 fomt_scripts.mary.h；有序脚本表为当前 ROM 目标提供实际符号。 */
typedef int MaryScriptId;

/* Signed player-stamina adjustment; emitted as a plain integer.
 *
 * 玩家体力的有符号变化量；输出时保持普通整数。
 */
typedef int MaryStaminaDelta;

/* Signed player-fatigue adjustment; emitted as a plain integer.
 *
 * 玩家疲劳的有符号变化量；输出时保持普通整数。
 */
typedef int MaryFatigueDelta;

/* Engine icon ID accepted by CreateEventIcon and returned by GetFoodIconId,
 * GetArticleIconId, or GetToolIconId. Keeping one opaque type connects these
 * producers and consumer without inventing names for the renderer's full
 * internal icon table. The FoMT CreateEventIcon wrapper explicitly narrows
 * this operand to 16 bits before dispatching it to the scene object.
 *
 * CreateEventIcon 接受、且可由 GetFoodIconId、GetArticleIconId 或
 * GetToolIconId 返回的引擎图标 ID。统一的不透明类型可连接这些生产者与消费者，
 * 同时避免为渲染器完整内部图标表虚构名称。FoMT 的 CreateEventIcon 包装函数会
 * 在交给场景对象前明确把该操作数收窄为 16 位。 */
typedef int MaryEventIconId;

/* Target byte used by the name-entry workflow. Native construction preserves
 * its low eight bits for every naming kind and the completed input task carries
 * the same target back to the script workflow. The selected naming kind gives
 * this byte its actual slot domain through the dependent declarations below.
 *
 * 命名流程使用的目标字节。原生构造过程会为每一种命名类型保留其低八位，完成
 * 输入后的任务也会把同一目标值带回脚本流程。所选命名类型通过下方依赖声明赋予
 * 该字节实际的槽位域。
 */
typedef int MaryNameEntryTargetIndex;

mary_typed_identity(MaryMapSpaceX, X);
mary_typed_identity(MaryMapSpaceY, Y);

/* Frame duration passed to script timing operations; emitted as a plain integer.
 *
 * 传给脚本计时操作的帧数；输出时保持普通整数。
 */
typedef int MaryFrameCount;

/* Signed NPC-friendship adjustment; emitted as a plain integer.
 *
 * NPC 友好度的有符号变化量；输出时保持普通整数。
 */
typedef int MaryNpcFriendshipDelta;

/* Absolute NPC-friendship value; emitted as a plain integer.
 *
 * NPC 友好度的绝对值；输出时保持普通整数。
 */
typedef int MaryNpcFriendshipValue;

/* Signed romantic-love adjustment; emitted as a plain integer.
 *
 * 爱情度的有符号变化量；输出时保持普通整数。
 */
typedef int MaryCharacterLoveDelta;

/* Currency amount added or subtracted by a callable; emitted as a plain integer.
 *
 * callable 增加或扣除的金钱数量；输出时保持普通整数。
 */
typedef int MaryMoneyAmount;

/* Target in-game clock hour; emitted as a plain integer.
 *
 * 游戏内目标时刻的小时；输出时保持普通整数。
 */
typedef int MaryClockHour;

/* Target in-game clock minute; emitted as a plain integer.
 *
 * 游戏内目标时刻的分钟；输出时保持普通整数。
 */
typedef int MaryClockMinute;

/* Signed farm-animal affection adjustment; emitted as a plain integer.
 *
 * 农场动物好感度的有符号变化量；输出时保持普通整数。
 */
typedef int MaryAnimalAffectionDelta;

/* Zero-based floor index inside the selected mine; emitted as a plain integer.
 *
 * 所选矿场中从零开始的楼层索引；输出时保持普通整数。
 */
typedef int MaryMineFloorIndex;

/* Requested inventory quantity before capacity handling; emitted as a plain integer.
 * The native routines consume this value as an unsigned 32-bit quantity. Use
 * nonnegative values only: a negative Mary-C integer is not rejected and is
 * instead reinterpreted as a very large request. Food and articles consume one
 * free item slot per copy; tools first extend matching stacks up to 99 and then
 * consume free tool slots.
 *
 * 容量处理前请求加入背包的数量；输出时保持普通整数。原生例程把该值作为
 * 32 位无符号数量使用，因此只应传入非负值：Mary-C 负整数不会被拒绝，而会
 * 被重新解释为极大的请求数量。食品与物品每份占一个空物品槽；工具会先把
 * 相同工具堆补到 99，再占用空工具槽。
 */
typedef int MaryRequestedInventoryCount;

/* Requested tool-stack quantity before the native ToolStack constructor
 * normalizes it. Zero is accepted and becomes one; values above 99 are
 * clamped to 99. This input domain is intentionally distinct from
 * ItemToolStackCount, whose -1 member is a getter-only "not present"
 * result.
 *
 * 原生 ToolStack 构造函数归一化之前请求设置的工具堆数量。输入 0 会变成 1，
 * 大于 99 的值会限制为 99。该输入域有意区别于 ItemToolStackCount；后者
 * 的 -1 成员只表示 getter 返回的“不存在”，并不是合法的请求数量语义。 */
typedef int MaryItemToolRequestedStackCount;

/* Decimal substitution-field width in the safe native 0-10 caller domain.
 * Native code does not clamp arbitrary values before indexing its local work
 * buffer, so this remains a plain integer rather than pretending that the
 * engine validates a closed enum.
 *
 * 原生安全调用域 0-10 内的十进制替换字段宽度。原生代码不会在索引局部工作
 * 缓冲区前限制任意输入，因此这里仍保留普通整数，不能伪装成引擎会验证的封闭枚举。
 */
typedef int MaryTextNumberFieldWidth;

/* One GBA five-bit RGB channel intensity; emitted as a plain integer.
 *
 * GBA 五位 RGB 单通道强度；输出时保持普通整数。
 */
typedef int MaryRgb5Channel;

/* Days since the selected NPC was last spoken to; emitted as a plain integer.
 *
 * 距上次与指定 NPC 交谈经过的天数；输出时保持普通整数。
 */
typedef int MaryDaysSinceNpcConversation;

/* Fish quantity accumulated by a record or globally; emitted as a plain integer.
 *
 * 单项记录或全局累计的鱼获数量；输出时保持普通整数。
 */
typedef int MaryFishCount;

/* Player's current money balance; emitted as a plain integer.
 *
 * 玩家当前持有金钱余额；输出时保持普通整数。
 */
typedef int MaryMoneyBalance;

/* Number of letters in a mailbox or saved collection; emitted as a plain integer.
 *
 * 邮箱或保存集合中的信件数量；输出时保持普通整数。
 */
typedef int MaryLetterCount;

/* Healthy-pregnancy duration for a farm animal; emitted as a plain integer.
 *
 * 农场动物健康怀孕经过的天数；输出时保持普通整数。
 */
typedef int MaryAnimalHealthyPregnancyDays;

/* Farm-animal age in days; emitted as a plain integer.
 *
 * 农场动物按天计算的年龄；输出时保持普通整数。
 */
typedef int MaryAnimalAgeDays;

/* Absolute farm-animal affection value; emitted as a plain integer.
 *
 * 农场动物好感度绝对值；输出时保持普通整数。
 */
typedef int MaryAnimalAffectionValue;

/* Number of farm animals matching a query; emitted as a plain integer.
 *
 * 符合查询条件的农场动物数量；输出时保持普通整数。
 */
typedef int MaryAnimalCount;

/* Caught-fish size in whole centimeters; emitted as a plain integer. Vanilla
 * scripts split it into meters and centimeters with division/modulo by 100.
 *
 * 以整厘米表示的捕获鱼尺寸；输出时保持普通整数。原版脚本以除以 100 和对 100
 * 取模的方式拆分为米与厘米。
 */
typedef int MaryFishSize;

/* Cumulative shipped quantity for one product; emitted as a plain integer.
 *
 * 一种产品的累计出货数量；输出时保持普通整数。
 */
typedef int MaryProductShippedCount;

/* Number of learned recipes; emitted as a plain integer.
 *
 * 已学会的菜谱数量；输出时保持普通整数。
 */
typedef int MaryKnownRecipeCount;

/* Tool experience value for one tool family; emitted as a plain integer.
 *
 * 一类农具的经验值；输出时保持普通整数。
 */
typedef int MaryItemToolExperienceValue;

/* Number of animals with festival-win records; emitted as a plain integer.
 *
 * 拥有祭典优胜记录的动物数量；输出时保持普通整数。
 */
typedef int MaryFestivalWinningAnimalCount;

/* Entity 45 is allocated by the native object-construction path at FoMT-US
 * 0x08013DC8 with runtime ID 45. The adult-dog update routine at 0x080204CC
 * exclusively looks up that ID as its moving pursuit/contact target, while
 * the same gameplay subsystem supplies the player's Frisbee charge and
 * release animations. No other entity role uses ID 45. The replaced ENTITY_45
 * spelling is not retained; a raw integer can still request that physical ID.
 *
 * FoMT-US 0x08013DC8 的原生对象构造路径会以运行时 ID 45 分配此实体；成年狗
 * 更新函数 0x080204CC 只把该 ID 作为移动追逐／接触目标查询，同一玩法子系统
 * 同时提供主角的飞盘蓄力与释放动画。没有其他实体角色使用 ID 45。旧的
 * ENTITY_45 名称不再保留；需要时仍可直接写物理整数。 */

/* Entity slots 70-73 form a reusable four-slot visual-effect group. MFoMT
 * uses all four for the farmhouse mirror transformation, the opening-event
 * transformation and a New Year's nightmare; FoMT also reuses slot 70 for
 * Harvest Goddess appearance effects. Their stable meaning is therefore the
 * script-local effect slot, not any one event or character.
 *
 * 实体槽 70-73 构成可复用的四槽视觉特效组。MFoMT 在农舍镜子换装、开场事件
 * 变身以及新年噩梦中都会使用全部四槽；FoMT 还会把槽 70 用于女神出现特效。
 * 因而其稳定语义是“脚本局部特效槽”，不能绑定到某个单独事件或人物。 */

/* Slots 94-97 are private actors of the crop and animal-care tutorials in all
 * four ROMs. Slot 94 consistently uses player animations; slots 95 and 96 are
 * the two adult chicken/cow/sheep demonstrations, and slot 97 is the
 * chick/calf/lamb demonstration. The animal names therefore describe the
 * slots' roles rather than one species.
 *
 * 四套 ROM 的种植及动物照料教程均把 94-97 用作教程私有演员。槽 94 始终使用
 * 主角动画；槽 95、96 分别演示两只成年鸡／牛／羊，槽 97 演示雏鸡／牛犊／
 * 羔羊。因此动物槽名称表示其教程角色，而不是绑定某一种动物。 */

/* Runtime entity 75 is the persistent ball actor. Across all four targets it
 * can occupy arbitrary maps, contributes an occupied rectangle when carried
 * into a generated mine floor, and is moved beside the basket and farm dog
 * when a festival reuses the current map. This behavior uniquely matches the
 * movable ITEM_ARTICLE_BALL in the complete article domain.
 *
 * 运行时实体 75 是持久化的球实体。四个目标中它都能位于任意地图；被带进矿层
 * 时会向随机矿层生成器提供占用矩形；节日复用当前地图时又会被移到篮子和农场狗
 * 旁边。该行为在完整物品域中唯一对应可移动的 ITEM_ARTICLE_BALL。 */

/* Character IDs 1-42 are the corresponding stable subset of runtime entity
 * IDs. This compiler-only relation lets a local used by both character and
 * scene-entity callables keep the narrower character symbols. It emits no
 * bytecode and does not claim that temporary entity slots are characters.
 *
 * 人物 ID 1-42 是运行时实体 ID 中一一对应的稳定子域。该编译器元数据使同时传给
 * 人物与场景实体 callable 的局部值仍能保留较窄的人物符号。它不生成字节码，也
 * 不会把临时事件实体槽误认成人物。 */
mary_type_subset(CharacterId, EntityId);

mary_var_type(VAR_SPRING_FESTIVAL_HORSE_RACE_RESULT, FestivalHorseRaceResult);
mary_var_type(VAR_FALL_FESTIVAL_HORSE_RACE_RESULT, FestivalHorseRaceResult);
mary_var_type(VAR_SEASON, Season);
mary_var_type(VAR_DAY, DayOfMonth);
mary_var_type(VAR_DAY_OF_WEEK, DayOfWeek);
mary_var_type(VAR_PLAYER_BIRTHDAY_DAY, DayOfMonth);
mary_var_type(VAR_CHILD_BIRTHDAY_DAY, DayOfMonth);
mary_var_type(VAR_WEDDING_DAY, DayOfMonth);
mary_var_type(VAR_WEATHER_TODAY, Weather);
mary_var_type(VAR_WEATHER_TOMORROW, Weather);
mary_var_type(VAR_DAYS_SINCE_PREGNANCY_EVENT, PregnancyDays);
mary_var_type(VAR_CHILD_AGE_DAYS, ChildAgeDays);
mary_var_type(VAR_CHILD_CAN_WALK, ChildWalkingState);
mary_var_type(VAR_DOG_GROWTH_STAGE, AnimalPetGrowthStage);
mary_var_type(VAR_HORSE_GROWTH_STAGE, AnimalPetGrowthStage);
mary_var_type(VAR_FESTIVAL_MOON_VIEWING_PARTNER_INDEX, FestivalMoonViewingPartner);
mary_var_type(VAR_FIREWORKS_FESTIVAL_PARTNER, FestivalFireworksPartner);
mary_var_type(VAR_THOMAS_STOCKING_GIFT_SELECTION, ThomasStockingGift);
mary_var_type(VAR_ZACK_EMPTY_SHIPPING_BIN_ADVICE_CYCLE, ZackEmptyShippingBinAdvice);

/* Proven two-state fields shared by all four targets. Each field is only
 * written or tested as 0/1, and its native/script lifecycle identifies those
 * values as false/true rather than an ordered count.
 *
 * 四个目标版本共用且已经确认的二态字段。每个字段都只以 0/1 读写，并且其
 * 原生或脚本生命周期可确认二者表示假/真，而不是有序计数。 */
mary_var_type(VAR_ANNA_COOKING_LESSONS_ACCEPTED, Bool);
mary_var_type(VAR_CHURCH_CONFESSION_USED_TODAY, Bool);
mary_var_type(VAR_ENTERED_FARMHOUSE_TODAY, Bool);
mary_var_type(VAR_FRISBEE_TOURNAMENT_POWER_BERRY_OBTAINED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ALL_CROPS_SHIPPED_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ALL_FARM_ANIMALS_MAX_AFFECTION_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ALL_FISH_SPECIES_CAUGHT_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ALL_MINERALS_SHIPPED_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ALL_VILLAGERS_MAX_FRIENDSHIP_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_FIFTY_YEARS_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_GOLDEN_LUMBER_ON_FARM_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_MOUNTAIN_AND_SEASIDE_COTTAGES_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_MYTHIC_TOOL_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ONE_MILLION_STEPS_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_TEN_THOUSAND_FISH_CAUGHT_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_UPDATE_IN_PROGRESS, Bool);
mary_var_type(VAR_GAMECUBE_LINK_VACATION_VILLA_MILESTONE_RECORDED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_AWL_PLAYER_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_CHILD_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_TAKAKURA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_ROMANA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_LUMINA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_SEBASTIAN_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_WALLY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_CHRIS_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_HUGH_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_GRANT_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_SAMANTHA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_KATE_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_GALEN_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_NINA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_DARYL_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_GUSTAFA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_CODY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_KASSEY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_PATRICK_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_MURREY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_TIM_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_LOU_OR_RUBY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_NAMI_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_ROCK_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_GRIFFIN_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_MUFFY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_CARTER_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_FLORA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_VESTA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_MARLIN_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_CELIA_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_HARDY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_VAN_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_MOOKY_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_NAK_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_NIC_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GAMECUBE_LINK_AWL_FLAK_PROFILE_LEVEL, AwlProfileLevel);
mary_var_type(VAR_GOLDEN_LUMBER_WAS_ON_FARM_AT_DAY_START, Bool);
mary_var_type(VAR_GOTZ_WORK_SUSPENDED, Bool);
mary_var_type(VAR_HARVEST_FESTIVAL_CONTRIBUTED_INGREDIENT_ACCEPTED, Bool);
/* FoMT native accessors store slot 275 as bit 7 of farm-save byte +0x217C and
 * slot 276 as the adjacent two-bit scalar field at +0x217D. Ellen's
 * gift script requires 275 to be clear before yarn may route to the
 * stocking-knitting response, in addition to checking the separately
 * identified stocking-event state. This is not FarmHouse::has_stocking:
 * AddStocking accesses the FarmHouse object at farm +0x1F4 and changes its
 * packed member near +0x1F7, physically separate from +0x217C. No vanilla
 * script writes 275. Its only proven effect is therefore named conservatively:
 * when set it blocks yarn from selecting the stocking-specific response. This
 * does not identify its producer or broader event ownership. No
 * vanilla script writes slot 276 or identifies the meaning of its values, so
 * its two-bit width must not be treated as proof of an event lifecycle. Both
 * physical name therefore remains for slot 276, which has no Mary-C value type.
 *
 * FoMT 原生访问器把槽 275 存在农场存档 +0x217C 的 bit 7，把槽 276 存在相邻
 * +0x217D 的两比特标量字段。Ellen 的送礼脚本除了检查已经明确命名的
 * 织袜子事件状态外，还要求 275 为零，毛线才能进入织袜子响应。它并不是
 * FarmHouse::has_stocking：AddStocking 访问的是 farm +0x1F4 的 FarmHouse 对象，
 * 改写其约 +0x1F7 的打包成员，与 +0x217C 物理分离。FoMT-US/JP 原版脚本均不写入 275，
 * 因而只按已证实的效果命名：该位为真时会阻止毛线选择织袜专用响应；这仍不能
 * 证明其生产者或更广泛的事件归属。
 * 原版脚本不写入槽 276，也不能说明各数值的含义，因此两位宽度不能作为事件
 * 生命周期的证据。槽 276 继续保留物理名称，且不绑定 Mary-C 值类型。 */
mary_var_type(VAR_ELLEN_STOCKING_YARN_SPECIAL_RESPONSE_BLOCKED, Bool);
/* FoMT slot 343 is exactly save byte 0x218E bit 5 in both regional ROMs.
 * Its getter extracts one bit and its setter masks the input with 1 while
 * preserving every other bit. The only non-accessor native user of the same
 * byte reads bits 3-4 instead, and no vanilla script identifies the owner of
 * bit 5. The value domain is therefore boolean, while the semantic name must
 * remain unknown.
 *
 * FoMT 槽 343 在两个地区版 ROM 中都精确对应存档字节 0x218E 的 bit 5。
 * getter 只提取一位，setter 将输入与 1 相与并保留其余全部位。同一字节唯一的
 * 非通用原生访问读取的是 bits 3-4，原版脚本也没有揭示 bit 5 的归属。因此其
 * 取值域可确定为布尔，但语义名称仍必须保持未知。 */
mary_var_type(VAR_UNKNOWN_016, Bool);
/* Slot 423 is written only by the FoMT daily-reset script, which clears it
 * between the Harvest Festival session field and the Moon Viewing event
 * field. No script-side producer or consumer identifies its ownership. The
 * clear operation proves the boolean representation but adjacency alone does
 * not justify a Harvest Festival name, so the physical name remains.
 *
 * 槽 423 只由 FoMT 每日重置脚本清零；其物理位置位于收获祭会话字段与赏月事件
 * 字段之间，但尚未找到能说明归属的脚本生产者或消费者。清零操作足以证明布尔
 * 表示，却不能仅凭相邻位置命名为收获祭状态，因此只使用跨游戏对应的逻辑未知名。 */
mary_var_type(VAR_UNKNOWN_022, Bool);
mary_var_type(VAR_FESTIVAL_HORSE_RACE_POWER_BERRY_OBTAINED, Bool);
mary_var_type(VAR_MUSIC_FESTIVAL_PLAYER_PERFORMANCE_ACCEPTED, Bool);
mary_var_type(VAR_ANN_AND_CLIFF_RIVAL_WEDDING_ROUTING_STATE, Bool);
mary_var_type(VAR_ANN_CLIFF_WEDDING_ATTENDANCE_DEFERRED, Bool);
mary_var_type(VAR_ANN_CLIFF_WEDDING_MISSED, Bool);
mary_var_type(VAR_BEEHIVE_HONEY_AVAILABLE, Bool);
mary_var_type(VAR_COOKING_FESTIVAL_PLAYER_ENTERED, Bool);
mary_var_type(VAR_ELLI_AND_DOCTOR_RIVAL_WEDDING_ROUTING_STATE, Bool);
mary_var_type(VAR_ELLI_DOCTOR_WEDDING_ATTENDANCE_DEFERRED, Bool);
mary_var_type(VAR_ELLI_DOCTOR_WEDDING_MISSED, Bool);
mary_var_type(VAR_FRISBEE_TOURNAMENT_PLAYER_DOG_ENTRY_SELECTED, Bool);
mary_var_type(VAR_GAMECUBE_LINK_BARLEY_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_CARTER_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_ELLEN_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_GOTZ_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_HARVEST_SPRITES_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_JEFF_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_RICK_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_THOMAS_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_VAN_ALBUM_UNLOCK_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_VAN_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_VAN_INTRODUCTION_AVAILABLE, Bool);
mary_var_type(VAR_HARVEST_GODDESS_OFFERING_MADE_TODAY, Bool);
mary_var_type(VAR_HAS_CARPET, Bool);
mary_var_type(VAR_HAS_CLOCK, Bool);
mary_var_type(VAR_HAS_HORSE, Bool);
mary_var_type(VAR_HAS_KITCHEN, Bool);
mary_var_type(VAR_HAS_KITCHEN_FRYING_PAN, Bool);
mary_var_type(VAR_HAS_KITCHEN_KNIFE, Bool);
mary_var_type(VAR_HAS_KITCHEN_MIXER, Bool);
mary_var_type(VAR_HAS_KITCHEN_OVEN, Bool);
mary_var_type(VAR_HAS_KITCHEN_POT, Bool);
mary_var_type(VAR_HAS_KITCHEN_ROLLING_PIN, Bool);
mary_var_type(VAR_HAS_KITCHEN_SEASONING_SET, Bool);
mary_var_type(VAR_HAS_KITCHEN_WHISK, Bool);
mary_var_type(VAR_HAS_LARGE_BED, Bool);
mary_var_type(VAR_HAS_MIRROR, Bool);
mary_var_type(VAR_HAS_MOUNTAIN_COTTAGE, Bool);
mary_var_type(VAR_HAS_MYSTIC_BERRY, Bool);
mary_var_type(VAR_HAS_RECORD_PLAYER, Bool);
mary_var_type(VAR_HAS_REFRIGERATOR, Bool);
mary_var_type(VAR_HAS_SEASIDE_COTTAGE, Bool);
mary_var_type(VAR_HAS_SHELF, Bool);
mary_var_type(VAR_HAS_STOCKING, Bool);
mary_var_type(VAR_HAS_TOWN_COTTAGE, Bool);
mary_var_type(VAR_HAS_VASE, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_BOOKSHELF_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_CALENDAR_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_DOG_HOUSE_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_HARVEST_GODDESS_MATH_QUIZ_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_REFRIGERATOR_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_FESTIVAL_HORSE_RACE_PRIZE_EXCHANGE_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_PURCHASED_FROM_WON, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_STREET_LAMP_COLLECTED, Bool);
mary_var_type(VAR_JEWEL_OF_TRUTH_FROM_WATER_TANK_COLLECTED, Bool);
mary_var_type(VAR_KAPPA_CUCUMBER_OFFERING_MADE_TODAY, Bool);
mary_var_type(VAR_MARY_AND_GRAY_RIVAL_WEDDING_ROUTING_STATE, Bool);
mary_var_type(VAR_MARY_GRAY_WEDDING_ATTENDANCE_DEFERRED, Bool);
mary_var_type(VAR_MARY_GRAY_WEDDING_MISSED, Bool);
mary_var_type(VAR_NEW_YEAR_SUNRISE_SCENE_WRITE_MARKER, Bool);
mary_var_type(VAR_POPURI_AND_KAI_RIVAL_WEDDING_ROUTING_STATE, Bool);
mary_var_type(VAR_POPURI_KAI_WEDDING_ATTENDANCE_DEFERRED, Bool);
mary_var_type(VAR_POPURI_KAI_WEDDING_MISSED, Bool);
mary_var_type(VAR_RICK_AND_KAREN_RIVAL_WEDDING_ROUTING_STATE, Bool);
mary_var_type(VAR_RICK_AND_POPURI_SICK_LILLIA_FOLLOWUP_STATE, Bool);
mary_var_type(VAR_RICK_KAREN_WEDDING_ATTENDANCE_DEFERRED, Bool);
mary_var_type(VAR_RICK_KAREN_WEDDING_MISSED, Bool);
mary_var_type(VAR_STARRY_NIGHT_ANN_INVITATION_HANDLED, Bool);
mary_var_type(VAR_STARRY_NIGHT_ELLI_INVITATION_HANDLED, Bool);
mary_var_type(VAR_STARRY_NIGHT_KAREN_INVITATION_HANDLED, Bool);
mary_var_type(VAR_STARRY_NIGHT_MARY_INVITATION_HANDLED, Bool);
mary_var_type(VAR_STARRY_NIGHT_POPURI_INVITATION_HANDLED, Bool);
mary_var_type(VAR_TOLD_BASIL_ABOUT_GRAPE_HARVEST_JOB, Bool);
mary_var_type(VAR_TOLD_CARTER_ABOUT_GRAPE_HARVEST_JOB, Bool);
mary_var_type(VAR_TOLD_CLIFF_ABOUT_GRAPE_HARVEST_JOB, Bool);
mary_var_type(VAR_TOLD_GRAY_ABOUT_GRAPE_HARVEST_JOB, Bool);
mary_var_type(VAR_TOLD_JEFF_ABOUT_GRAPE_HARVEST_JOB, Bool);

mary_var_type(VAR_RECIPE_LEARNED_FROM_BARLEY, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_BASIL, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_CARTER, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_CHEF, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_DOCTOR, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_DOUG, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_ELLEN, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_GOTZ, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_HARRIS, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_KAI, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_LILLIA, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_MANNA, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_SAIBARA, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_SASHA, Bool);
mary_var_type(VAR_RECIPE_LEARNED_FROM_ZACK, Bool);

mary_var_type(VAR_ANNA_COOKING_LESSONS_INVITATION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANNA_COOKING_LESSON_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_AND_CLIFF_SIBLING_COMPARISON_ARGUMENT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CLIFF_WEDDING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_GIVES_DOUG_BIRTHDAY_PRESENT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_MOTHERS_DEATH_ANNIVERSARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_BARLEY_AND_DOUG_DISCUSS_JOANNAS_PHONE_CALL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_BARLEY_FOAL_OFFER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_BARLEY_HORSE_YEAR_EVALUATION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_BARLEY_REPLACEMENT_FOAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_BASIL_LETTER_ADVICE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_BASIL_PUBLISHING_AWARD_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_CARTER_CONFESSIONAL_DREAM_PREDICTS_GOOD_FORTUNE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_CARTER_CHURCH_BACK_DOOR_MUSHROOM_SECRET_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_CLIFF_COLLAPSES_IN_SNOW_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_CLIFF_COLLAPSE_FOLLOWUP_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_CLIFF_LEAVES_MINERAL_TOWN_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_CLIFF_PERMANENT_WINERY_JOB_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_COLLECT_POWER_BERRY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_DOCTOR_REFLECTS_ON_PARENTS_AND_MEDICAL_CALLING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_DOUG_AND_DUKE_ARGUMENT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_DUKE_AND_MANNA_MISSING_JUICE_ARGUMENT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_DUKE_GRAPE_HARVEST_INVITATION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLEN_GRANDFATHERS_HIDDEN_LETTER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLEN_KNITS_STOCKING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLEN_WHITE_FLOWER_DISCOVERY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLEN_WHITE_FLOWER_LEGEND_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_DOCTOR_WEDDING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_STUDIES_MEDICINE_FOR_ELLENS_LEGS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_AND_STU_PLAY_TOGETHER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_TREATS_STUS_COLD_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_FESTIVAL_DAY_ANNOUNCEMENT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_GOTZ_AND_HARRIS_PATROL_DISCUSSION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_GOTZ_LOSES_MOTIVATION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_GOTZ_REGAINS_MOTIVATION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_GRAY_AND_KAI_FRIENDSHIP_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARRIS_AJA_LETTER_ADVICE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_FIRST_OFFERING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_THOMAS_RANDOM_ITEM_REQUEST_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_TEN_OFFERINGS_MATCHMAKING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_SPRITE_TEA_PARTY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_JEFF_BLOOD_TYPE_CORRECTION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAI_LEAVES_AFTER_SUMMER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAI_RETURNS_FOR_SUMMER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAI_RETURN_GREETING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAPPA_DAILY_APPEARANCE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_AND_DUKE_DRINKING_CONTEST_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_COMFORTS_LONELY_RICK_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_LILLIA_AND_SASHA_REMINISCE_ABOUT_JEFFS_MARRIAGE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_LILLIA_READS_RODS_LETTER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MANNA_AJAS_DEPARTURE_ADVICE_FROM_FRIENDS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MANNA_FLATTERS_JEFF_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_AND_GRAY_BOOK_AND_HEALTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_GRAY_WEDDING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_MARRIED_LIFE_AND_WRITING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MAY_PHONE_CALL_WITH_JOANNA_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MOON_VIEWING_FESTIVAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_NEW_YEARS_EVE_NOODLE_FESTIVAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_NEW_YEAR_RICE_CAKE_FESTIVAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_NEW_YEAR_SUNRISE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_PLAYER_COLLAPSE_RECOVERY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_PLAYER_SNEAKS_PAST_SLEEPING_CARTER_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_ASKS_KAI_FOR_NECKLACE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_BRINGS_CUSTOMERS_TO_KAIS_BEACH_CAFE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_KAI_WEDDING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_PLANS_LILLIA_BIRTHDAY_GIFT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_PUMPKIN_FESTIVAL_FARMHOUSE_SPOUSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_AND_POPURI_RUSH_TO_SICK_LILLIA_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_CONFRONTS_KAI_ABOUT_POPURI_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_KAREN_WEDDING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_KAREN_WEDDING_POPURI_INTRO_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_JEFF_AND_SASHA_STORE_CREDIT_LESSON_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_SHOOTING_STAR_WISH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_STARRY_NIGHT_FARMHOUSE_SPOUSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_THOMAS_STOCKING_DELIVERY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_VAN_INTRODUCTION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WINTER_THANKSGIVING_FARMHOUSE_SPOUSE_GIFT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WON_APPLE_CHALLENGE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WON_OFFERS_TO_BUY_JEFFS_PAINTING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WON_INTRODUCTION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WON_AND_KAREN_FIRST_MEETING_AT_ZACKS_HOUSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WON_VASE_PURCHASE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ZACK_CONGRATULATES_CATCHING_EVERY_FISH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ZACK_GIVES_FISHING_ROD_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ZACK_VISITS_SICK_LILLIA_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_PLAYER_BIRTHDAY_SEASON, Season);
mary_var_type(VAR_CHILD_BIRTHDAY_SEASON, Season);
mary_var_type(VAR_WEDDING_SEASON, Season);
mary_var_type(VAR_STOCKING_ARTICLE_ID, ItemArticleId);
mary_var_type(VAR_COOKING_FESTIVAL_PLAYER_DISH_FOOD_ID, ItemFoodId);
mary_var_type(VAR_KAPPA_JEWEL_EXCHANGE_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_CHOSEN_AS_FAVORITE_VALUE, HiddenMarriageCandidatePreference);
mary_var_type(VAR_HAS_BATHROOM, Bool);
mary_var_type(VAR_CLIFF_WINERY_EMPLOYMENT_STATUS, CliffWineryEmploymentStatus);
mary_var_type(VAR_THOMAS_RANDOM_ITEM_REQUESTED_ITEM_INDEX, ThomasRandomItemRequestItem);
mary_var_type(VAR_GOLDEN_LUMBER_ANGER_DIALOGUE_VARIANT_STATE, GoldenLumberAngerDialoguePhase);
mary_var_type(VAR_FESTIVAL_STARRY_NIGHT_HOST_INDEX, FestivalStarryNightHost);
mary_var_type(VAR_CHICKEN_FESTIVAL_RESULT, FestivalContestResult);
mary_var_type(VAR_FRISBEE_TOURNAMENT_RESULT, FestivalContestResult);
mary_var_type(VAR_SHEEP_FESTIVAL_RESULT, FestivalContestResult);
mary_var_type(VAR_HARVEST_FESTIVAL_SESSION_PHASE, FestivalHarvestSessionPhase);
mary_var_type(VAR_COOKING_FESTIVAL_PLAYER_DISH_RATING, FestivalCookingDishRating);
mary_var_type(VAR_THOMAS_RANDOM_ITEM_REQUEST_CHOICE, ThomasRandomItemRequestChoice);
mary_var_type(VAR_BASIL_LETTER_ADVICE_CHOICE, BasilLetterAdviceChoice);
mary_var_type(VAR_DOUG_AND_DUKE_ARGUMENT_CHOICE, DougDukeArgumentChoice);
mary_var_type(VAR_HARRIS_AJA_LETTER_ADVICE_CHOICE, HarrisAjaLetterAdviceChoice);
mary_var_type(VAR_FARMHOUSE_UPGRADE_LEVEL, FarmhouseUpgradeLevel);
mary_var_type(VAR_RUCKSACK_UPGRADE_LEVEL, RucksackUpgradeLevel);
mary_var_type(VAR_COOP_UPGRADE_LEVEL, FarmBuildingUpgradeLevel);
mary_var_type(VAR_BARN_UPGRADE_LEVEL, FarmBuildingUpgradeLevel);
mary_var_type(VAR_CHICKEN_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_COOKING_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_COOKING_FESTIVAL_COMPLETED, FestivalActivityPhase);
mary_var_type(VAR_FALL_FESTIVAL_HORSE_RACE_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_FIREWORKS_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_HARVEST_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_MUSIC_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_SHEEP_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_ANN_CLIFF_RIVAL_EVENT_1_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CLIFF_RIVAL_EVENT_2_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CLIFF_RIVAL_EVENT_3_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CLIFF_RIVAL_EVENT_4_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_DOCTOR_RIVAL_EVENT_1_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_DOCTOR_RIVAL_EVENT_2_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_DOCTOR_RIVAL_EVENT_3_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_DOCTOR_RIVAL_EVENT_4_STATE, EventLifecycleState);
mary_var_type(VAR_FARM_INTRODUCTION_AND_SHIPPING_TUTORIAL_STATE, EventLifecycleState);
mary_var_type(VAR_GOLDEN_LUMBER_ANGER_EVENT_TODAY_STATE, EventLifecycleState);
mary_var_type(VAR_HARRIS_AJA_LETTER_REJECTION_FOLLOWUP_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_JEWEL_EXCHANGE_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_TEN_OFFERINGS_POWER_BERRY_STATE, EventLifecycleState);
mary_var_type(VAR_JEWELS_OF_TRUTH_EXCHANGE_RETRY_STATE, EventLifecycleState);
mary_var_type(VAR_JEWELS_OF_TRUTH_REWARD_STATE, EventLifecycleState);
mary_var_type(VAR_KAPPA_FIRST_CUCUMBER_OFFERING_STATE, EventLifecycleState);
mary_var_type(VAR_KAPPA_MYSTIC_BERRY_REWARD_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_GRAY_RIVAL_EVENT_1_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_GRAY_RIVAL_EVENT_2_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_GRAY_RIVAL_EVENT_3_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_GRAY_RIVAL_EVENT_4_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_KAI_RIVAL_EVENT_1_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_KAI_RIVAL_EVENT_2_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_KAI_RIVAL_EVENT_3_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_KAI_RIVAL_EVENT_4_STATE, EventLifecycleState);
mary_var_type(VAR_PUMPKIN_FESTIVAL_MAY_TREAT_VISIT_STATE, EventLifecycleState);
mary_var_type(VAR_PUMPKIN_FESTIVAL_POPURI_TREAT_VISIT_STATE, EventLifecycleState);
mary_var_type(VAR_PUMPKIN_FESTIVAL_STU_TREAT_VISIT_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_KAREN_RIVAL_EVENT_1_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_KAREN_RIVAL_EVENT_2_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_KAREN_RIVAL_EVENT_3_STATE, EventLifecycleState);
mary_var_type(VAR_RICK_KAREN_RIVAL_EVENT_4_STATE, EventLifecycleState);
mary_var_type(VAR_SAIBARA_VISITS_ELLEN_EVENT_1_STATE, EventLifecycleState);
mary_var_type(VAR_SAIBARA_VISITS_ELLEN_EVENT_2_STATE, EventLifecycleState);

mary_var_type(VAR_COOKING_FESTIVAL_DISH_CATEGORY, FestivalCookingDishCategory);
mary_var_type(VAR_COW_FESTIVAL_PLAYER_RESULT, FestivalContestResult);
mary_var_type(VAR_BEACH_DAY_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_COW_FESTIVAL_SESSION_STATE, FestivalActivityPhase);
mary_var_type(VAR_SPRING_FESTIVAL_HORSE_RACE_FESTIVAL_ACTIVE, FestivalActivityPhase);
mary_var_type(VAR_ANN_ANNIVERSARY_MORNING_REMINDER_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_FAMILY_EVENT_CHILD_STAGE_2_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_ANNIVERSARY_MORNING_REMINDER_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_FAMILY_EVENT_CHILD_STAGE_2_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_CHILD_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_FAMILY_EVENING_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_PLAYER_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_ANNIVERSARY_MORNING_REMINDER_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_1_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_FAMILY_EVENT_CHILD_STAGE_2_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_ANNIVERSARY_MORNING_REMINDER_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_FAMILY_EVENT_CHILD_STAGE_1_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_FAMILY_EVENT_CHILD_STAGE_2_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_ANNIVERSARY_MORNING_REMINDER_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_1_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_FAMILY_EVENT_CHILD_STAGE_2_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_ANNIVERSARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_BLACK_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_BLUE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CHILDBIRTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CHILD_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CHILD_FIRST_STEPS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_CHILD_INJURY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_NICKNAME_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_PREGNANCY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_PROPOSAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_PURPLE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_SPOUSE_COLLAPSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_YELLOW_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_ANNIVERSARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_BLACK_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_BLUE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_CHILDBIRTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_CHILD_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_CHILD_FIRST_STEPS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_CHILD_INJURY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_NICKNAME_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_PREGNANCY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_PROPOSAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_PURPLE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_SPOUSE_COLLAPSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ELLI_YELLOW_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_ANNIVERSARY_AND_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_CHILDBIRTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_CHILD_FIRST_STEPS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_CHILD_INJURY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_FIFTIETH_ANNIVERSARY_GIFT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_PREGNANCY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_PROPOSAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_HARVEST_GODDESS_WEDDING_AND_NICKNAME_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_ANNIVERSARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_BLACK_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_BLUE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_CHILDBIRTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_CHILD_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_CHILD_FIRST_STEPS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_CHILD_INJURY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_NICKNAME_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_PREGNANCY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_PROPOSAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_PURPLE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_SPOUSE_COLLAPSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_KAREN_YELLOW_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_LOU_OR_RUBY_INTRODUCTION_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_ANNIVERSARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_BLACK_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_BLUE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_CHILDBIRTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_CHILD_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_CHILD_FIRST_STEPS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_CHILD_INJURY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_NICKNAME_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_PREGNANCY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_PROPOSAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_PURPLE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_SPOUSE_COLLAPSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_MARY_YELLOW_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_ANNIVERSARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_BLACK_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_BLUE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_CHILDBIRTH_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_CHILD_BIRTHDAY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_CHILD_FIRST_STEPS_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_CHILD_INJURY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_NICKNAME_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_PREGNANCY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_PROPOSAL_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_PURPLE_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_SPOUSE_COLLAPSE_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_POPURI_YELLOW_HEART_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_STARRY_NIGHT_ANN_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_STARRY_NIGHT_ELLI_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_STARRY_NIGHT_KAREN_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_STARRY_NIGHT_MARY_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_STARRY_NIGHT_POPURI_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WINTER_THANKSGIVING_ANN_VISIT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WINTER_THANKSGIVING_ELLI_VISIT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WINTER_THANKSGIVING_KAREN_VISIT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WINTER_THANKSGIVING_MARY_VISIT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_WINTER_THANKSGIVING_POPURI_VISIT_EVENT_STATE, EventLifecycleState);
mary_var_type(VAR_ANN_BLUE_HEART_EVENT_CHOICE, AnnBlueHeartResponse);
mary_var_type(VAR_ANN_PURPLE_HEART_EVENT_CHOICE, AnnPurpleHeartResponse);
mary_var_type(VAR_ANN_YELLOW_HEART_EVENT_CHOICE, AnnYellowHeartResponse);
mary_var_type(VAR_ELLI_BLUE_HEART_EVENT_CHOICE, ElliBlueHeartResponse);
mary_var_type(VAR_KAREN_PURPLE_HEART_EVENT_CHOICE, KarenPurpleHeartResponse);
mary_var_type(VAR_MARY_PURPLE_HEART_EVENT_CHOICE, MaryPurpleHeartResponse);
mary_var_type(VAR_POPURI_BLUE_HEART_EVENT_CHOICE, PopuriBlueHeartResponse);
mary_var_type(VAR_POPURI_YELLOW_HEART_EVENT_CHOICE, PopuriYellowHeartChoice);
mary_var_type(VAR_HARVEST_GODDESS_MARRIAGE_BLESSING_RECEIVED, Bool);
mary_var_type(VAR_SPOUSE_CONTINUES_FAMILY_WORK, Bool);
mary_var_type(VAR_GAMECUBE_LINK_LOU_OR_RUBY_DIALOGUE_PENDING, Bool);
mary_var_type(VAR_GAMECUBE_LINK_LOU_OR_RUBY_INTRODUCTION_AVAILABLE, Bool);
mary_var_type(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_ANN, Bool);
mary_var_type(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_ELLI, Bool);
mary_var_type(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_KAREN, Bool);
mary_var_type(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_MARY, Bool);
mary_var_type(VAR_THANKSGIVING_GIFT_EXCHANGED_WITH_POPURI, Bool);
mary_var_type(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_ANN, Bool);
mary_var_type(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_ELLI, Bool);
mary_var_type(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_KAREN, Bool);
mary_var_type(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_MARY, Bool);
mary_var_type(VAR_WINTER_THANKSGIVING_GIFT_RECEIVED_FROM_POPURI, Bool);

/* Unknown multi-bit slots intentionally have no mary_var_type binding. A
 * comparison with one lifecycle constant in the global event-exclusion guard
 * proves only that one tested numeric value, not that the slot implements the
 * complete EventLifecycleState contract. Keeping raw numbers prevents a
 * plausible-looking but unproven state name from being emitted.
 *
 * 未知的多比特槽有意不绑定 mary_var_type。全局事件互斥条件中与某一个生命
 * 周期常量的比较，只能证明被比较的那个数值，不能证明该槽实现了完整的
 * EventLifecycleState 契约。保留裸数字可避免反编译输出看似合理但未经
 * 证实的状态名。 */

mary_var_type(VAR_KAREN_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_POPURI_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_ANN_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_MARY_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_ELLI_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_RICK_KAREN_RIVAL_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_POPURI_KAI_RIVAL_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_ANN_CLIFF_RIVAL_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_MARY_GRAY_RIVAL_MARRIAGE_STATE, MarriageState);
mary_var_type(VAR_ELLI_DOCTOR_RIVAL_MARRIAGE_STATE, MarriageState);

mary_var_type(VAR_TV_SHOPPING_REFRIGERATOR_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_SHELF_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_KITCHEN_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_CARPET_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_LARGE_BED_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_KNIFE_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_FRYING_PAN_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_POT_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_MIXER_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_WHISK_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_ROLLING_PIN_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_OVEN_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_SEASONING_SET_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_POWER_BERRY_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_MIRROR_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_TV_SHOPPING_CLOCK_DELIVERY_STATE, TVShoppingDeliveryState);
mary_var_type(VAR_THOMAS_RANDOM_ITEM_REQUEST_DELIVERY_STATE, ThomasRandomItemRequestDeliveryState);

mary_var_type(VAR_FESTIVAL_HORSE_RACE_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_COOKING_FESTIVAL_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_FRISBEE_TOURNAMENT_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_CHICKEN_FESTIVAL_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_COW_FESTIVAL_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_MUSIC_FESTIVAL_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_HARVEST_FESTIVAL_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_FALL_FESTIVAL_HORSE_RACE_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_SHEEP_FESTIVAL_INVITATION_EVENT_STATE, FestivalInvitationState);
mary_var_type(VAR_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED, FestivalEntrySelection);
mary_var_type(VAR_FALL_FESTIVAL_HORSE_RACE_PLAYER_ENTRY_SELECTED, FestivalEntrySelection);
mary_var_type(VAR_CHICKEN_FESTIVAL_PLAYER_ENTRY_SELECTED, FestivalEntrySelection);
mary_var_type(VAR_COW_FESTIVAL_PLAYER_ENTRY_SELECTED, FestivalEntrySelection);
mary_var_type(VAR_SHEEP_FESTIVAL_PLAYER_ENTRY_SELECTED, FestivalEntrySelection);

mary_var_type(VAR_ACHIEVEMENT_WALKED_10000_STEPS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_WALKED_100000_STEPS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_WALKED_1000000_STEPS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_WALKED_10000000_STEPS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_WALKED_100000000_STEPS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_WALKED_1000000000_STEPS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_10000_ITEMS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_100000_ITEMS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_1000000_ITEMS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_10000000_ITEMS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_100000000_ITEMS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_1000000000_ITEMS_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_SHIPPED_EVERY_ITEM_KIND_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_10000_FISH_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_100000_FISH_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_1000000_FISH_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_10000000_FISH_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_100000000_FISH_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_1000000000_FISH_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_CAUGHT_EVERY_FISH_SPECIES_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_REACHED_SPRING_MINE_B100_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_REACHED_SPRING_MINE_B200_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_REACHED_SPRING_MINE_BOTTOM_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_COLLECTED_EVERY_SPRING_MINE_ITEM_STATE, AchievementEventState);
mary_var_type(VAR_ACHIEVEMENT_COLLECTED_EVERY_LAKE_MINE_ITEM_STATE, AchievementEventState);

/* GetAnimalGrowthStage has a species-dependent result domain. These metadata
 * declarations affect only decompiler symbol selection; they compile to no
 * bytecode and leave the callable's physical integer result unchanged.
 *
 * GetAnimalGrowthStage 的返回域取决于动物类别。以下元数据只控制反编译时
 * 选择的符号类型，不生成任何字节码，也不改变 callable 的物理整数返回值。 */
mary_callable_return_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_HORSE, AnimalPetGrowthStage);
mary_callable_return_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_COW, AnimalCowGrowthStage);
mary_callable_return_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_SHEEP, AnimalSheepGrowthStage);
mary_callable_return_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_CHICKEN, AnimalChickenGrowthStage);
mary_callable_return_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_DOG, AnimalPetGrowthStage);

/* GetPresentedItemId reads the player actor's captured presentation-ID cache.
 * The native producer writes that cache only for FOOD and ARTICLE; inside a
 * branch proven to be either kind, the saved result uses the corresponding
 * complete ID domain. Other presented kinds deliberately remain integer-valued:
 * their HeldItem storage is not proof that this separate cache contains an ID.
 *
 * GetPresentedItemId 读取玩家角色捕获的“提交物品 ID”缓存。原生生产者只在
 * FOOD 与 ARTICLE 流程中写入该缓存；在已证实为这两类之一的分支中，其保存
 * 结果分别使用对应的完整 ID 域。其他提交类别故意保持整数：HeldItem 自身的
 * 存储布局不能证明这项独立缓存中也保存了相应 ID。 */
mary_callable_return_type_when_callable(GetPresentedItemId, GetPresentedItemKind, HELD_ITEM_KIND_FOOD, ItemFoodId);
mary_callable_return_type_when_callable(GetPresentedItemId, GetPresentedItemKind, HELD_ITEM_KIND_ARTICLE, ItemArticleId);

/* OpenNameEntry's target index is interpreted by the selected naming mode.
 * Cow and sheep names address the shared barn-animal slots, chicken names
 * address the separate chicken slots, and the horse, child, and spouse modes
 * select their proven single vanilla target.
 * These declarations affect decompiler symbol selection only.
 *
 * OpenNameEntry 的目标索引由所选命名模式决定。牛、羊名称使用共用的大动物
 * 槽位，鸡名称使用独立的鸡槽位；马、孩子与配偶模式选择其已证实的原版唯一
 * 目标。以下声明仅影响反编译器选择符号。 */
mary_callable_parameter_type_when(OpenNameEntry, 0, NAME_ENTRY_HORSE, 1, SingletonNameEntrySlot);
mary_callable_parameter_type_when(OpenNameEntry, 0, NAME_ENTRY_COW, 1, AnimalSlotIndex);
mary_callable_parameter_type_when(OpenNameEntry, 0, NAME_ENTRY_SHEEP, 1, AnimalSlotIndex);
mary_callable_parameter_type_when(OpenNameEntry, 0, NAME_ENTRY_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(OpenNameEntry, 0, NAME_ENTRY_CHILD, 1, SingletonNameEntrySlot);
mary_callable_parameter_type_when(OpenNameEntry, 0, NAME_ENTRY_SPOUSE_NICKNAME, 1, SingletonNameEntrySlot);

/* The shared livestock handlers use a family-local index. Chicken records
 * occupy the eight-slot coop domain; cow and sheep records occupy the shared
 * sixteen-slot barn domain. The static declarations retain the barn domain as
 * their conservative default, while these metadata bindings recover chicken
 * slot symbols whenever the discriminator proves that family. Contest-entry
 * selectors use their separate FESTIVAL_ANIMAL_* discriminator order.
 *
 * 共用家畜处理函数使用类别内部索引。鸡记录属于八槽鸡舍域，牛羊记录属于共用
 * 的十六槽畜舍域。静态声明以畜舍域作为保守默认值；当判别参数能够证明类别为
 * 鸡时，以下元数据恢复鸡槽位符号。祭典参赛选择器使用另一套
 * FESTIVAL_ANIMAL_* 判别顺序。 */
mary_callable_parameter_type_when(DoesAnimalExist, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(GetAnimalName, 1, ANIMAL_KIND_CHICKEN, 2, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(HasAnimalBeenTalkedTo, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(SetAnimalTalkedTo, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(AddAnimalAffection, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(IsAnimalUnhappy, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(IsAnimalSick, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(IsAnimalPregnant, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(GetAnimalHealthyPregnancyDays, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(GetAnimalAge, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(GetAnimalAffection, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(SetContestAnimal, 0, ANIMAL_KIND_CHICKEN, 1, AnimalChickenSlotIndex);
mary_callable_parameter_type_when(DoesAnimalExist, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(DoesAnimalExist, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(HasAnimalBeenTalkedTo, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(HasAnimalBeenTalkedTo, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(SetAnimalTalkedTo, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(SetAnimalTalkedTo, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalName, 1, ANIMAL_KIND_HORSE, 2, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalName, 1, ANIMAL_KIND_DOG, 2, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(AddAnimalAffection, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(AddAnimalAffection, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(IsAnimalUnhappy, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(IsAnimalUnhappy, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(IsAnimalSick, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(IsAnimalSick, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(IsAnimalPregnant, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(IsAnimalPregnant, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalHealthyPregnancyDays, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalHealthyPregnancyDays, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalAge, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalAge, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalAffection, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalAffection, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_HORSE, 1, AnimalIgnoredPetIndexArgument);
mary_callable_parameter_type_when(GetAnimalGrowthStage, 0, ANIMAL_KIND_DOG, 1, AnimalIgnoredPetIndexArgument);
mary_callable_return_type_when(GetContestAnimalIndex, 0, ANIMAL_KIND_CHICKEN, AnimalChickenSlotIndex);
mary_callable_return_type_when(SelectFestivalAnimal, 0, FESTIVAL_ANIMAL_CHICKEN, AnimalChickenSlotIndex);

#endif // GUARD_FOMT_CONSTANTS_MARY_H
