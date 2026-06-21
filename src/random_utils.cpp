#include "../include/random_utils.hpp"

RandomUtils::RandomUtils() {
  // Pseudo-random number engine
  std::random_device rd;
  engine.seed(rd());
}

int RandomUtils::roll_dice(int min, int max) {
  std::uniform_int_distribution<int> distribution(min, max);

  return distribution(engine);
}
