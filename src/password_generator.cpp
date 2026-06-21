#include "../include/password_generator.hpp"
#include <vector>

void PasswordGenerator::adjust_options(std::size_t& length, std::vector<CharGroup>& groups,
                                       const RunningOptions& run_opt) {
  if (groups.size() >= run_opt.pass_length) {
    if (!run_opt.force_length) {
      // If length is not forced, adapts password size to accomodate the selected groups
      length = groups.size();
    } else {
      // Else, resizes active groups to accomodate password size
      random_engine.shuffle_container(groups);
      groups.resize(run_opt.pass_length);
    }
  }
}

std::string PasswordGenerator::generate_mandatory_chars(const std::vector<CharGroup>& groups) {
  std::string temp_password;

  // Draws a single random character from each group
  for (const auto& group : groups) {
    std::string chars = CharacterGroups::get_characters(group);
    int idx_char = random_engine.roll_dice(0, chars.size() - 1);

    char current_char = chars.at(idx_char);

    temp_password.push_back(current_char);
  }

  return temp_password;
}

std::string PasswordGenerator::generate_password(const RunningOptions& run_opt) {
  std::string password{ "" };
  std::size_t final_length{ run_opt.pass_length };
  std::vector<CharGroup> active_groups{ run_opt.selected_groups };

  // Password size and active groups treatment
  adjust_options(final_length, active_groups, run_opt);

  password.append(generate_mandatory_chars(active_groups));

  while (password.size() < final_length) {
    // Draws a group to draw a character in
    int group_idx = random_engine.roll_dice(0, active_groups.size() - 1);
    std::string chars = CharacterGroups::get_characters(active_groups[group_idx]);

    //Draws the character
    int char_idx = random_engine.roll_dice(0, chars.size() - 1);
    password.push_back(chars[char_idx]);
  }

  // Shuffles password to guarantee randomness.
  random_engine.shuffle_container(password);

  return password;
}
