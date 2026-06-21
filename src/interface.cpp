#include "../include/interface.hpp"
#include "../include/running_options.hpp"

// Checks if a string is a number greater than 0
std::optional<unsigned short> validate_number(const std::string& value_str) {
  long temp{ 0 };
  try {
    temp = std::stoi(value_str);
  } catch (...) {
    return {};
  }
  if ((temp <= 0)) {
    return {};
  }
  return { temp };
}

// Prints out the Password Manager's Help Suite.
void ui_help(const std::string& msg) {
  if (!msg.empty()) {
    std::cout << "Error: " << msg << ".\n";
  } else {
    std::cout << "Welcome to passgen v 1.0, © DIMAp 2026\n\n";
  }
    std::cout << "This program generates passwords of specific length\n";
    std::cout << "based on the selection of groups of characters.\n";
    std::cout << "\n";
    std::cout << "Usage: passgen [<options>]\n";
    std::cout << "--len n            Size of the password (default is 7).\n";
    std::cout << "-l, --lower        Add random characters from [a-z].\n";
    std::cout << "-u, --upper        Add random characters from [A-Z].\n";
    std::cout << "-d, --digits       Add random characters from [0-9].\n";
    std::cout << "-o, --logograms    Add random characters from [#$%&@^`~].\n";
    std::cout << "-p, --punctuation  Add random characters from [.,;:].\n";
    std::cout << "-q, --quotes       Add random characters from [\"']\n";
    std::cout << "-s, --slashes      Add random characters from [\\/|_-].\n";
    std::cout << "-m, --math         Add random characters from [*+!?=].\n";
    std::cout << "-b, --braces       Add random characters from [{}[]()].\n";
    std::cout << "-a, --all-groups   Add random characters from all the above groups.\n";
    std::cout << "-f, --force        Forces the exact password length, dropping excess groups if needed.\n";
    std::cout << "-v, --verbose      Prints extra information besides the password.\n";
    std::cout << "-h, --help         Show this help screen.\n";
    exit(msg.empty() ? EXIT_SUCCESS : EXIT_FAILURE);
  }

/// Validates and parses the command line arguments
void validate_arguments(int argc, char* argv[], RunningOptions& run_options) {
  bool groups[10]{false, false, false, false, false, false, false, false, false};
  CharGroup group_elements[9]{CharGroup::LOWER, CharGroup::UPPER, CharGroup::DIGITS, CharGroup::LOGOGRAMS,
                        CharGroup::PUNCTUATION, CharGroup::QUOTES, CharGroup::SLASHES, CharGroup::MATH, CharGroup::BRACES};
  for(unsigned short i{1}; i < argc; i++){
        std::string command{argv[i]};
        if (command == "--len"){
            if (i + 1 == argc){
                ui_help("missing value for length.\n");
            } else {
                auto temp_val = validate_number(argv[++i]);
                if (!temp_val.has_value()) {
                    ui_help("the value provided for length is invalid or out of range");
                } else {
                  run_options.pass_length = temp_val.value();
                }
            }
        } else if (command == "-f" || command == "--force") {
          run_options.force_length = true;
        } else if (command == "-h" || command == "--help"){
          ui_help();
        } else if (command == "-v" || command == "--verbose"){
          run_options.show_password_strength = true;
        } else if (command == "--lower"){
          groups[0] = true;
        } else if (command == "--upper"){
          groups[1] = true;
        } else if (command == "--digits"){
          groups[2] = true;
        } else if (command == "--logograms"){
          groups[3] = true;
        } else if (command == "--punctuation"){
          groups[4] = true;
        } else if (command == "--quotes"){
          groups[5] = true;
        } else if (command == "--slashes"){
          groups[6] = true;
        } else if (command == "--math"){
          groups[7] = true;
        } else if (command == "--braces"){
          groups[8] = true;
        } else if (command == "--all_groups"){
          std::fill(std::begin(groups), std::end(groups), true);
        } else if (command.length() > 1 && command[0] == '-' && command[1] != '-'){
          for (std::size_t j = 1; j < command.length(); j++){
            if (command[j] == 'l'){
              groups[0] = true;
            } else if (command[j] == 'u'){
              groups[1] = true;
            } else if (command[j] == 'd'){
              groups[2] = true;
            } else if (command[j] == 'o'){
              groups[3] = true;
            } else if (command[j] == 'p'){
              groups[4] = true;
            } else if (command[j] == 'q'){
              groups[5] = true;
            } else if (command[j] == 's'){
              groups[6] = true;
            } else if (command[j] == 'm'){
              groups[7] = true;
            } else if (command[j] == 'b'){
              groups[8] = true;
            } else if (command[j] == 'a'){
              std::fill(std::begin(groups), std::end(groups), true);
            } else {
              std::string temp(1, command[j]);
              ui_help("unrecognized flag \"-" + temp + "\"");
            }
          }
        } else {
          ui_help("unrecognized flag \"" + command + "\"");
        }
    }

    unsigned short false_total{0};
    for(int i = 0; i < 9; i++) {
      if (groups[i] == false) {
        false_total++;
      }
    }

    if (false_total == 9) {
      groups[0] = true;
    }

    for(int i = 0; i < 9; i++){
      if(groups[i] == true){
        run_options.selected_groups.push_back(group_elements[i]);
      }
    }
}
