#include <iostream>

#include "entropy.hpp"
#include "interface.hpp"
#include "password_generator.hpp"
#include "running_options.hpp"
#include <unordered_set>

int main(int argc, char* argv[]) {
  RunningOptions run_options;  // Stores incoming arguments.

  validate_arguments(argc, argv, run_options);

  PasswordGenerator password_generator;
  std::string password = password_generator.generate_password(run_options);

  if (!run_options.show_password_strength) {
    std::cout << password << "\n";
  } else {
    // Verbose mode
    std::unordered_set<char> unique_chars(password.begin(), password.end());
    std::size_t variability = unique_chars.size();

    std::cout << "-- Welcome to passgen v 1.0, © DIMAp --\n\n";

    std::cout << ">>> The generated password is:\n";
    std::cout << password << "\n\n";

    std::cout << ">>> Variability (distinct characters in the password) is: " << variability << '\n';

    std::cout << "    Password quality: " << password_quality(password) << ".\n";
    std::cout << "    Entropy: " << entropy_calc(password) << " bits.\n";
  }

  return EXIT_SUCCESS;
}
