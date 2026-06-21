#ifndef ENTROPY_HPP
#define ENTROPY_HPP

#include <cmath>
#include <string>
#include <unordered_set>

/*!
 * @brief Calculates password entropy.
 * 
 * @param password Password to be calculated upon.
 * @return Entropy based on the password.
 */
int entropy_calc(std::string_view password);

/*!
 * @brief Classifies password quality.
 *
 * @param password Password to be classified.
 * @return String informing the classification.
 */
std::string password_quality(std::string_view password);

#endif
