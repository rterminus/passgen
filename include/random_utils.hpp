#ifndef RANDOM_UTILS_HPP
#define RANDOM_UTILS_HPP

#include <algorithm>
#include <random> // std::mt19937

/*!
 * @brief Provides utilities for randomness and shuffling
 */
class RandomUtils {
private:
  //Constant seed to be used during program operation
  std::mt19937 engine;

public:
  RandomUtils();

  /*!
   * @brief Draws an integer inside a closed interval.
   *
   * @param min Minimum value
   * (inclusive).
   * @param max Maximum value
   * (inclusive).
   *
   * @return Random integer generated.
   */
  int roll_dice(int min, int max);
  /*!
   * @brief Shuffles elements in a container in-place.
   *
   * @param container Reference to the to be modified container.
   */
  template <typename T>
  void shuffle_container(T& container) {
    std::shuffle(container.begin(), container.end(), engine);
  }
};

#endif
