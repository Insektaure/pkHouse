#pragma once
#include <cstdint>
#include <cstddef>

/// Distribution date entry for WC9 wondercards.
/// Extracted from PKHeX.Core EncounterServerDate.cs
struct WC9DateEntry {
    uint16_t cardID;       // CardID for WC9Gifts, Checksum for WC9GiftsChk
    uint16_t startYear;
    uint8_t  startMonth;
    uint8_t  startDay;
    uint16_t endYear;      // 0 = no end date (open-ended)
    uint8_t  endMonth;
    uint8_t  endDay;
    uint8_t  daysAfterStart; // GenerateDaysAfterStart
};

/// WC9Gifts - keyed by CardID (decimal)
static constexpr WC9DateEntry WC9Gifts[] = {
    //  CardID  StartY  SM  SD   EndY  EM  ED  Days  Description
    {    1, 2022, 11, 17, 2024,  2,  1, 0}, // PokéCenter Birthday Flabébé
    {    6, 2022, 12, 16, 2023,  2,  1, 0}, // Jump Festa Gyarados
    {  501, 2023,  2, 16, 2023,  2, 21, 0}, // Jiseok's Garganacl
    { 1513, 2023,  2, 27, 2024,  3,  1, 0}, // Hisuian Zoroark DLC Purchase Gift
    {  502, 2023,  3, 31, 2023,  7,  1, 0}, // TCG Flying Lechonk
    {  503, 2023,  4, 13, 2023,  4, 18, 0}, // Gavin's Palafin
    {   25, 2023,  4, 21, 2023,  8,  1, 0}, // Pokémon Center Pikachu (Mini & Jumbo)
    { 1003, 2023,  5, 29, 2023,  8,  1, 0}, // Arceus Jewel of Life Bronzong
    { 1002, 2023,  5, 31, 2023,  8,  1, 0}, // Arceus Jewel of Life Pichu
    {   28, 2023,  6,  9, 2023,  6, 12, 0}, // Soramitsu's Bronzong
    { 1005, 2023,  6, 16, 2023,  6, 20, 0}, // Jeongwonsuk's Gastrodon
    {  504, 2023,  6, 30, 2023,  7,  4, 0}, // Paul's Shiny Arcanine
    { 1522, 2023,  7, 21, 2023,  9,  1, 0}, // Dark Tera Type Charizard
    {   24, 2023,  7, 26, 2023,  8, 19, 0}, // Nontaro's Shiny Grimmsnarl
    {  505, 2023,  8,  7, 2023,  9,  1, 0}, // WCS 2023 Stretchy Form Tatsugiri
    { 1521, 2023,  8,  8, 2023,  9, 19, 0}, // My Very Own Mew
    {  506, 2023,  8, 10, 2023,  8, 15, 0}, // Eduardo Gastrodon
    { 1524, 2023,  9,  6, 2024,  9,  1, 0}, // Glaseado Cetitan
    {  507, 2023, 10, 13, 2024,  1,  1, 0}, // Trixie Mimikyu
    {   31, 2023, 11,  1, 2025,  2,  1, 0}, // PokéCenter Birthday Charcadet and Pawmi
    { 1006, 2023, 11,  2, 2024,  1,  1, 0}, // Korea Bundle Fidough
    {  508, 2023, 11, 17, 2023, 11, 21, 0}, // Alex's Dragapult
    { 1526, 2023, 11, 22, 2024, 11,  1, 0}, // Team Star Revavroom
    { 1529, 2023, 12,  7, 2023, 12, 22, 0}, // New Moon Darkrai
    { 1530, 2023, 12,  7, 2024,  1,  4, 0}, // Shiny Buddy Lucario
    { 1527, 2023, 12, 13, 2024, 12,  1, 0}, // Paldea Gimmighoul
    {   36, 2023, 12, 14, 2024,  2, 14, 0}, // CoroCoro Roaring Moon and Iron Valiant
    { 1007, 2023, 12, 29, 2024,  2, 11, 0}, // Winter Festa Baxcalibur
    {   38, 2024,  1, 14, 2024,  3, 14, 0}, // CoroCoro Scream Tail, Brute Bonnet, etc.
    {   48, 2024,  2, 22, 2024,  4,  1, 0}, // Project Snorlax Campaign Gift
    { 1534, 2024,  3, 12, 2025,  3,  1, 0}, // YOASOBI Pawmot
    { 1535, 2024,  3, 14, 2024, 10,  1, 0}, // Liko's Sprigatito
    {  509, 2024,  4,  4, 2024,  4,  9, 0}, // Marco's Iron Hands
    { 1008, 2024,  5,  4, 2024,  5,  8, 0}, // Sin Yeomyeong's Flutter Mane
    {   52, 2024,  5, 11, 2024,  7,  1, 0}, // Sophia's Gyarados
    { 1536, 2024,  5, 18, 2024, 12,  1, 0}, // Dot's Quaxly
    {   49, 2024,  5, 31, 2024,  6,  3, 0}, // Naaku's Talonflame
    {  510, 2024,  6,  7, 2024,  6, 11, 0}, // Nils's Porygon2
    {   50, 2024,  7, 13, 2024, 10,  1, 0}, // Japan Pokéss Summer Festival Eevee
    { 1537, 2024,  7, 24, 2025,  2,  1, 0}, // Roy's Fuecoco
    {  511, 2024,  8, 15, 2024,  8, 31, 0}, // WCS 2024 Steenee
    {  512, 2024,  8, 16, 2024,  8, 20, 0}, // Tomoya's Sylveon
    {   62, 2024, 10, 31, 2026,  2,  1, 0}, // PokéCenter Birthday Tandemaus
    {  513, 2024, 11, 15, 2024, 11, 23, 0}, // Patrick's Pelipper
    {   54, 2024, 11, 21, 2025,  6,  1, 0}, // Operation Get Mythical JPN Keldeo
    {   55, 2024, 11, 21, 2025,  6,  1, 0}, // Operation Get Mythical JPN Zarude
    {   56, 2024, 11, 21, 2025,  6,  1, 0}, // Operation Get Mythical JPN Deoxys
    { 1011, 2024, 11, 21, 2025,  6,  1, 0}, // Operation Get Mythical KOR Keldeo
    { 1012, 2024, 11, 21, 2025,  6,  1, 0}, // Operation Get Mythical KOR Zarude
    { 1013, 2024, 11, 21, 2025,  6,  1, 0}, // Operation Get Mythical KOR Deoxys
    { 1010, 2025,  1, 21, 2025,  4,  1, 0}, // KOR Aaron's Lucario (Movie Gift)
    {  514, 2025,  2,  5, 2025,  7,  1, 2}, // Pokémon Day 2025 Flying Tera Eevee
    {  519, 2025,  2, 20, 2025,  3,  1, 0}, // Marco's Jumpluff
    {   66, 2025,  4, 18, 2025,  8,  1, 0}, // Wei Chyr's Rillaboom
    { 1019, 2025,  4, 24, 2025,  7,  1, 0}, // Pokémon Town KOR Ditto Project
    { 1020, 2025,  6,  6, 2025,  6, 10, 0}, // PTC 2025 KOR Porygon2
    {  523, 2025,  6, 13, 2025,  6, 21, 0}, // NAIC 2025 Wolfe's Incineroar
    {   67, 2025,  6, 20, 2025,  6, 23, 0}, // PJCS 2025 Hyuma Hara's Flutter Mane
    {   68, 2025,  6, 20, 2025, 10,  1, 0}, // PJCS 2025 Ray Yamanaka's Amoonguss
    { 1542, 2025,  8,  7, 2025, 10,  1, 0}, // Shiny Wo-Chien
    { 1544, 2025,  8, 21, 2025, 10,  1, 0}, // Shiny Chien-Pao
    { 1546, 2025,  9,  4, 2025, 10,  1, 0}, // Shiny Ting-Lu
    { 1548, 2025,  9, 18, 2025, 10,  1, 0}, // Shiny Chi-Yu
    {  524, 2025,  8, 14, 2025,  8, 31, 0}, // WCS 2025 Toedscool
    {  525, 2025,  8, 15, 2025,  8, 23, 0}, // WCS 2025 Luca Ceribelli's Farigiraf
    { 1540, 2025,  9, 25, 2025, 10, 25, 0}, // Shiny Miraidon/Koraidon Gift
    {   70, 2025, 10, 31, 2027,  2,  1, 0}, // PokéCenter Fidough Birthday Gift
    {  526, 2025, 11, 21, 2025, 12,  1, 0}, // LAIC 2026 Federico Camporesi's Whimsicott
    {  527, 2026,  2, 12, 2026,  2, 21, 0}, // EUIC 2026 Yuma Kinugawa's Hisuian Typhlosion
    {   72, 2026, 10, 31, 2028,  2,  1, 0}, // PokéCenter Fidough Birthday Gift (Extension)

    // HOME 3.0.0+ gifts (open-ended)
    { 9021, 2023,  5, 30,    0,  0,  0, 0}, // Hidden Ability Sprigatito
    { 9022, 2023,  5, 30,    0,  0,  0, 0}, // Hidden Ability Fuecoco
    { 9023, 2023,  5, 30,    0,  0,  0, 0}, // Hidden Ability Quaxly
    { 9024, 2024, 10, 16,    0,  0,  0, 0}, // Shiny Meloetta
    { 9025, 2024, 11,  1,    0,  0,  0, 0}, // PokéCenter Birthday Tandemaus
    { 9030, 2025, 10, 31,    0,  0,  0, 0}, // PokéCenter Fidough Birthday Gift
    { 9035, 2026,  6,  5,    0,  0,  0, 1}, // PJCS26 Garchomp
};

static constexpr size_t WC9Gifts_Count = sizeof(WC9Gifts) / sizeof(WC9Gifts[0]);

/// WC9GiftsChk - keyed by Checksum (hex), not CardID
static constexpr WC9DateEntry WC9GiftsChk[] = {
    // Checksum  StartY  SM  SD   EndY  EM  ED  Days  Description
    {0xE5EB, 2022, 11, 17, 2023,  2,  3, 0}, // Fly Pikachu - rev 1 (male, 128 height/weight)
    {0x908B, 2023,  2,  2, 2023,  3,  1, 0}, // Fly Pikachu - rev 2 (both 0 height/weight)
};

static constexpr size_t WC9GiftsChk_Count = sizeof(WC9GiftsChk) / sizeof(WC9GiftsChk[0]);

// --- WC8 (Sword & Shield) distribution dates ---
// Reuse same struct format (WC9DateEntry works for WC8 too)
using WC8DateEntry = WC9DateEntry;

/// WC8Gifts - keyed by CardID
static constexpr WC8DateEntry WC8Gifts[] = {
    //  CardID  StartY  SM  SD   EndY  EM  ED  Days  Description
    { 9008, 2020,  6,  2,    0,  0,  0, 0}, // Hidden Ability Grookey
    { 9009, 2020,  6,  2,    0,  0,  0, 0}, // Hidden Ability Scorbunny
    { 9010, 2020,  6,  2,    0,  0,  0, 0}, // Hidden Ability Sobble
    { 9011, 2020,  6, 30,    0,  0,  0, 0}, // Shiny Zeraora
    { 9012, 2020, 11, 10,    0,  0,  0, 0}, // Gigantamax Melmetal
    { 9013, 2021,  6, 17,    0,  0,  0, 0}, // Gigantamax Bulbasaur
    { 9014, 2021,  6, 17,    0,  0,  0, 0}, // Gigantamax Squirtle
    { 9029, 2025,  2, 11,    0,  0,  0, 0}, // Shiny Keldeo
    { 9036, 2026, 10,  6,    0,  0,  0, 1}, // HOME Celebi
};

static constexpr size_t WC8Gifts_Count = sizeof(WC8Gifts) / sizeof(WC8Gifts[0]);

/// WC8GiftsChk - keyed by Checksum (at WC8 offset 0x2CC)
static constexpr WC8DateEntry WC8GiftsChk[] = {
    // Checksum  StartY  SM  SD   EndY   EM  ED  Days  Description
    // HOME 1.0.0 to 2.0.2 (old format: PID, EC, Height, Weight = fixed/zero)
    {0xFBBE, 2020,  2, 12, 2023,  5, 29, 0}, // Bulbasaur
    {0x48F5, 2020,  2, 12, 2023,  5, 29, 0}, // Charmander
    {0x47DB, 2020,  2, 12, 2023,  5, 29, 0}, // Squirtle
    {0x671A, 2020,  2, 12, 2023,  5, 29, 0}, // Pikachu
    {0x81A2, 2020,  2, 12, 2023,  5, 29, 0}, // Original Color Magearna
    {0x4CC7, 2020,  2, 12, 2023,  5, 29, 0}, // Eevee
    {0x1A0B, 2020,  2, 12, 2023,  5, 29, 0}, // Rotom
    {0x1C26, 2020,  2, 12, 2023,  5, 29, 0}, // Pichu
    // HOME 3.0.0 onward (new format: PID, EC, Height, Weight = random)
    {0x7124, 2023,  5, 30,    0,  0,  0, 0}, // Bulbasaur
    {0xC26F, 2023,  5, 30,    0,  0,  0, 0}, // Charmander
    {0xCD41, 2023,  5, 30,    0,  0,  0, 0}, // Squirtle
    {0xED80, 2023,  5, 30,    0,  0,  0, 0}, // Pikachu
    {0x0B38, 2023,  5, 30,    0,  0,  0, 0}, // Original Color Magearna
    {0xC65D, 2023,  5, 30,    0,  0,  0, 0}, // Eevee
    {0x9091, 2023,  5, 30,    0,  0,  0, 0}, // Rotom
    {0x96BC, 2023,  5, 30,    0,  0,  0, 0}, // Pichu
};

static constexpr size_t WC8GiftsChk_Count = sizeof(WC8GiftsChk) / sizeof(WC8GiftsChk[0]);

/// WA9 (Pokemon Legends: Z-A) wondercard date table
using WA9DateEntry = WC9DateEntry;

/// WA9Gifts - keyed by CardID only (no checksum fallback)
static constexpr WA9DateEntry WA9Gifts[] = {
    //  CardID  StartY  SM  SD   EndY  EM  ED  Days  Description
    { 1601, 2025, 10, 14, 2026,  3,  1, 2}, // Ralts holding Gardevoirite
    {  102, 2025, 10, 23, 2026,  2,  1, 2}, // Slowpoke PokéCenter Gift
    {  101, 2025, 10, 31, 2027,  2,  1, 0}, // PokéCenter Audino Birthday Gift
    { 1607, 2025, 12,  9, 2026,  1, 20, 0}, // Alpha Charizard
    { 1615, 2026, 10, 28, 2026, 11, 19, 0}, // Spewpa
    {  105, 2026, 10, 31, 2028,  2,  1, 0}, // PokéCenter Audino Birthday Gift (Extension)
    { 1616, 2026, 11,  5, 2027,  2, 26, 0}, // Poké Ball Vivillon
    { 1613, 2026, 11, 12, 2027,  1,  8, 0}, // Shiny Xerneas
    { 1614, 2026, 12, 10, 2027,  2,  5, 0}, // Shiny Yveltal
    {  603, 2026,  8, 28,    0,  0,  0, 0}, // WCS 2026 Greninja (still redeemable)
    { 9031, 2026,  4,  2,    0,  0,  0, 0}, // Alpha Chikorita
    { 9032, 2026,  4,  2,    0,  0,  0, 0}, // Alpha Tepig
    { 9033, 2026,  4,  2,    0,  0,  0, 0}, // Alpha Totodile
    { 9034, 2026,  4, 26,    0,  0,  0, 0}, // Shiny Volcanion
};

static constexpr size_t WA9Gifts_Count = sizeof(WA9Gifts) / sizeof(WA9Gifts[0]);

/// WB8 (Brilliant Diamond / Shining Pearl) wondercard date table
using WB8DateEntry = WC9DateEntry;

/// WB8Gifts - keyed by CardID only (all HOME gifts)
static constexpr WB8DateEntry WB8Gifts[] = {
    //  CardID  StartY  SM  SD   EndY  EM  ED  Days  Description
    { 9015, 2022,  5, 18,    0,  0,  0, 0}, // Hidden Ability Turtwig
    { 9016, 2022,  5, 18,    0,  0,  0, 0}, // Hidden Ability Chimchar
    { 9017, 2022,  5, 18,    0,  0,  0, 0}, // Hidden Ability Piplup
    { 9026, 2025,  1, 27,    0,  0,  0, 0}, // Shiny Manaphy
};

static constexpr size_t WB8Gifts_Count = sizeof(WB8Gifts) / sizeof(WB8Gifts[0]);

/// WA8Gifts - Legends: Arceus distribution dates (keyed by CardID)
using WA8DateEntry = WC9DateEntry;
static constexpr WA8DateEntry WA8Gifts[] = {
    //  CardID  StartY  SM  SD   EndY  EM  ED  Days  Description
    {  138, 2022,  1, 27,  2023,  2,  1, 0}, // Poké Center Happiny
    {  301, 2022,  2,  4,  2023,  3,  1, 0}, // プロポチャ Piplup
    {  801, 2022,  2, 25,  2022,  6,  1, 0}, // Teresa Roca Hisuian Growlithe
    { 1201, 2022,  5, 31,  2022,  8,  1, 0}, // 전이마을 Regigigas
    { 1202, 2022,  5, 31,  2022,  8,  1, 0}, // 빛나's Piplup
    { 1203, 2022,  8, 18,  2022, 11,  1, 0}, // Arceus Chronicles Hisuian Growlithe
    {  151, 2022,  9,  3,  2022, 10,  1, 0}, // Otsukimi Festival 2022 Clefairy
    { 9018, 2022,  5, 18,     0,  0,  0, 0}, // HA Rowlet (HOME)
    { 9019, 2022,  5, 18,     0,  0,  0, 0}, // HA Cyndaquil (HOME)
    { 9020, 2022,  5, 18,     0,  0,  0, 0}, // HA Oshawott (HOME)
    { 9027, 2025,  1, 27,     0,  0,  0, 0}, // Shiny Enamorus (HOME)
};

static constexpr size_t WA8Gifts_Count = sizeof(WA8Gifts) / sizeof(WA8Gifts[0]);

/// WB7Gifts - Let's Go Pikachu/Eevee distribution dates (keyed by CardID)
using WB7DateEntry = WC9DateEntry;
static constexpr WB7DateEntry WB7Gifts[] = {
    //  CardID  StartY  SM  SD   EndY  EM  ED  Days  Description
    { 9028, 2025,  2, 11,     0,  0,  0, 0}, // Shiny Meltan (HOME)
};

static constexpr size_t WB7Gifts_Count = sizeof(WB7Gifts) / sizeof(WB7Gifts[0]);
