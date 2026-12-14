#include "config.h"
#include "scene_supermarket.hh"

char const gText_Supermarket_EquipmentCapacityFull[] =
    "Ich fürchte du kannst\r\n"
    "nichts mehr aufrüsten...{Press}";

char const gText_Supermarket_BlankLinePair[] =
    "\r\n"
    "\r\n";

char const gText_Supermarket_InsufficientGold[] =
    "Hm...tja...Du hast\r\n"
    "wohl nicht genug Gold...{Press}";

char const gText_Supermarket_ThankYou[] =
    "Vielen Dank!{Press}";

char const gText_Supermarket_PurchaseConfirmation[] =
    "Echt?\r\n"
    "Bist du sicher?{Press}";

char const gText_Supermarket_PurchaseMorePrompt[] =
    "Brauchst du noch etwas?{Press}";

char const gText_Supermarket_EquipmentDelivery[] =
    "Vielen Dank.{Press}\p"
    "Warte eine Minute.\r\n"
    "Dein Rucksack ist voll.\r\n"
#ifdef BUGFIX
    "Ich lasse es liefern.{Press}";
#else
    "Ich lasse es liefern.{Press}.";
#endif

char const gText_Supermarket_DeliveryPartial[] =
    "Vielen Dank.{Press}\p"
    "Warte.\r\n"
// Only the items that did not fit are delivered.
#ifdef BUGFIX
    "Nicht alles passt hinein.\r\n"
#else
    "Du kannst nicht mehr tragen.\r\n"
#endif
    "Ich lasse es liefern.{Press}";
