#ifndef RUNNING_OPTIONS_HPP
#define RUNNING_OPTIONS_HPP

#include <vector>

constexpr size_t default_pass_length{ 7 };

/*!
 * @brief Available categories of characters to compose the password.
 */
enum class CharGroup {
  LOWER,
  UPPER,
  DIGITS,
  LOGOGRAMS,
  PUNCTUATION,
  QUOTES,
  SLASHES,
  MATH,
  BRACES
};

/*!
 * @brief Stores user-defined options via CLI.
 */
struct RunningOptions {
  std::size_t pass_length{ default_pass_length };
  bool show_password_strength{ false };
  bool force_length{ false };
  bool is_help{ false };
  // Keeps which groups were selected by the user in a vector of enums.
  std::vector<CharGroup> selected_groups;
};

#endif
