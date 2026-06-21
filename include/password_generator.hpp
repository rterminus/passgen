#ifndef PASSWORD_GENERATOR_HPP
#define PASSWORD_GENERATOR_HPP

#include <string>
#include <vector>
#include "./character_groups.hpp"
#include "./random_utils.hpp"
#include "./running_options.hpp"

/*!
 * @brief Manages password generation with a certain random engine
 */
class PasswordGenerator {
private:
  RandomUtils random_engine;

  /*!
   * @brief Adjusts running options for password length and group requirements.
   *
   * @param length Final password length if changed.
   * @param groups Groups of characters to be activated.
   * @param run_opt Struct of running options.
   */
  void adjust_options(std::size_t& length, std::vector<CharGroup>& groups,
                      const RunningOptions& run_opt);
  /*!
   * @brief Generates string with one character from each working group.
   *
   * @param groups Vector of strings containing workable character groups.
   * @return String containing groups.size() characters to fill requirements.
   */
  std::string generate_mandatory_chars(const std::vector<CharGroup>& groups);

public:
  PasswordGenerator() = default;

  /*!
   * @brief Generates password based on running options informed via CLI.
   *
   * @param run_opt Struct of running options.
   *
   * @return Finalized password via string.
   */
  std::string generate_password(const RunningOptions& run_opt);
};

#endif
