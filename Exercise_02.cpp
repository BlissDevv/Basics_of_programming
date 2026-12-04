// https://www.codewars.com/kata/5715eaedb436cf5606000381

#include <vector>

int positive_sum(const std::vector<int>& vec) {

  int sum = 0;
  
  for (int number : vec) {
    if (number > 0) {
      sum += number;
    }
  }
  
  return sum;
}
