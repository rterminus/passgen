#ifndef CHARACTER_GROUPS_HPP
#define CHARACTER_GROUPS_HPP

#include <string>
#include "./running_options.hpp"

/*!
 * @brief Manages sets of characters available for the password.
 */
class CharacterGroups {
public:
  /*!
   * @brief Returns string containing all characters from a certain group.
   *
   * @param group The desired group (LOWER, DIGITS, etc.).

   * @return String with group characters.
   */
 static std::string get_characters(CharGroup group);
};

#endif
