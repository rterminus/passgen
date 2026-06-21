#include "../include/character_groups.hpp"
#include <array>
#include <string_view>

constexpr size_t TOTAL_CHARACTER_GROUPS{ 9 };

// Keeps character groups in an array to integrate better with enum class CharGroup
constexpr std::array<std::string_view, TOTAL_CHARACTER_GROUPS> GROUP_STRINGS = {
  "abcdefghijklmnopqrstuvwxyz", // enum 0 -- LOWER
  "ABCDEFGHIJKLMNOPQRSTUVWXYZ", // enum 1 -- UPPER
  "0123456789",                 // enum 2 -- DIGITS
  "#$%&@^`~",                   // enum 3 -- LOGOGRAMS
  ".,:;",                       // enum 4 -- PUNCTUATION
  R"("')",                      // enum 5 -- QUOTES
  R"(\/|_-)",                   // enum 6 -- SLASHES
  "<>*+!?=",                    // enum 7 -- MATH
  "}{][)(",                     // enum 8 -- BRACES
};

std::string CharacterGroups::get_characters(CharGroup group) {
  return std::string(GROUP_STRINGS[static_cast<std::size_t>(group)]);
}
