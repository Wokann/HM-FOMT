#include "config.h"
#include "scene_yodel_ranch_shop.hh"

char const gText_LivestockShop_PageBreak[] =
    "\p";

char const gText_LivestockShop_StatusSick[] =
    "　　　Krank   ";

char const gText_LivestockShop_StatusUnhappy[] =
    " Unglücklich";

char const gText_LivestockShop_StatusHealthy[] =
    "　　　Gesund  ";

char const gText_LivestockShop_StatusSpacer[] =
    " ";

#ifdef BUGFIX
char const gText_LivestockShop_AgeSingular[] =
    " Jahr alt\r\n　　　　　";
#endif

char const gText_LivestockShop_Age[] =
// The unpadded age is followed by a word.
#ifdef BUGFIX
    " Jahre alt\r\n　　　　　";
#else
    "Jahre alt\r\n　　　　　";
#endif

char const gText_LivestockShop_Spring[] =
    "Frühling";

char const gText_LivestockShop_Summer[] =
    "Sommer";

char const gText_LivestockShop_Autumn[] =
    "Herbst";

char const gText_LivestockShop_Winter[] =
    "Winter";

char const gText_LivestockShop_DailySellingPrice[] =
    "D\r\nVerkaufspreis   ";

char const gText_LivestockShop_Currency[] =
    "G";

#ifndef BUGFIX
char const gText_LivestockShop_SecondaryStatusSick[] =
    "　　　Krank 　";

char const gText_LivestockShop_SecondaryAge[] =
    "Jahre alt \r\n　　　　  ";
#endif

char const gText_LivestockShop_SecondaryDailySellingPrice[] =
    "D \r\nVerkaufspreis　　 ";

char const gText_LivestockShop_InsufficientGold[] =
    "Du hast nicht genug Gold!{Press}";

char const gText_LivestockShop_FeedBinFull[] =
    "Der Futtereimer ist\r\n"
    "schon voll, siehst du nicht?{Press}";

char const gText_LivestockShop_BlankLinePair[] =
    "\r\n"
    "\r\n";

char const gText_LivestockShop_InventoryFull[] =
    "Du kannst nichts \r\n"
    "anderes mehr tragen! {Press}";

char const gText_LivestockShop_BarnFull[] =
    "Die Scheune ist voll...!{Press}";

char const gText_LivestockShop_NameAnimalPrompt[] =
    "Benennst du sie\r\n"
    "für mich?{Press}";

char const gText_LivestockShop_NoCowsToSell[] =
    "Ich habe überhaupt\r\n"
    "keine Kühe zu verkaufen...{Press}";

char const gText_LivestockShop_NoSheepToSell[] =
    "Ich habe überhaupt keine\r\n"
    "Schafe zu verkaufen...{Press}";

char const gText_LivestockShop_ComeAgain[] =
    "Sag mir einfach, wenn du\r\n"
    "etwas kaufen willst.{Press}";

char const gText_LivestockShop_PurchaseConfirmation[] =
    "Bist du sicher?{Press}";

char const gText_LivestockShop_PricePromptPrefix[] =
// Separate the offer from the unpadded price.
#ifdef BUGFIX
    "Wie wären ";
#else
    "Wie wären";
#endif

char const gText_LivestockShop_PricePromptSuffix[] =
    " G?";

char const gText_LivestockShop_Yes[] =
    "Ja";

char const gText_LivestockShop_No[] =
    "Nein";

char const gText_LivestockShop_FeedPurchaseComplete[] =
// This purchase adds cattle/sheep fodder, not chicken feed.
#ifdef BUGFIX
    "Ich tue das Viehfutter\r\n"
#else
    "Ich tue das Hühnerfutter\r\n"
#endif
    "jetzt in den Eimer.{Press}";

char const gText_LivestockShop_PurchaseDeliveryPartial[] =
    "Komm jederzeit.{Press}\p"
    "Da du das nicht alles\r\n"
    "tragen kannst, liefere\r\n"
    "ich es dir, Ok?{Press}";

char const gText_LivestockShop_PurchaseDeliveryAll[] =
    "Komm jederzeit.{Press}\p"
    "Da du nichts mehr tragen\r\n"
    "kannst, liefere ich es\r\n"
    "dir, Ok?{Press}";

char const gText_LivestockShop_PurchaseComplete[] =
    "Komm jederzeit.{Press}";

char const gText_LivestockShop_AnimalPurchaseComplete[] =
    "Ich bringe sie für \r\n"
    "dich in die Scheune. Danke!{Press}";

char const gText_LivestockShop_PurchaseMorePrompt[] =
    "An nichts anderem\r\n"
    "interessiert?{Press}";

char const gText_LivestockShop_AnimalSalePrefix[] =
    "Na gut...{Press}\p"
#ifdef BUGFIX
    "Auf der Farm ";
#else
    "Dann, ";
#endif

#ifndef BUGFIX
char const gText_LivestockShop_AnimalDeliveryLineBreak[] =
    "\r\n";
#endif

char const gText_LivestockShop_AnimalDelivery[] =
// The animal is collected from the player's barn.
#ifdef BUGFIX
    "\r\n"
    "hole ich es aus dem Stall.{Press}";
#else
    "Ich hole es von der Scheune\r\n"
    "des Priesters.{Press}";
#endif
