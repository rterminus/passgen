#ifndef INTERFACE_HPP
#define INTERFACE_HPP

#include "../include/running_options.hpp"
#include <algorithm>
#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include <optional>

/*!
 * @brief Checks if a string is a number greater than 0.
 *
 * @param value_str String to be checked.
 *
 * @return Optional: converted string into number;
 * or nothing.
 */
std::optional<unsigned short> validate_number(const std::string& value_str);

/*!
 * @brief Displays help UI.
 *
 * @param msg Optional message to be displayed.
 */
void ui_help(const std::string& msg = "");

/*!
 * @brief Validates and parses the command line arguments.
 *
 * @param argc Argument count.
 * @param argv Argument vector.
 * @param run_options Struct of parsed arguments.
 */
void validate_arguments(int argc, char* argv[], RunningOptions& run_options);

#endif
