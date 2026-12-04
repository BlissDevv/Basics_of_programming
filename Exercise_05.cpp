// https://www.codewars.com/kata/576bb71bbbcf0951d5000044

#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  if (input.empty()) {
    return {};
  }

  int countPos = 0;
  int sumNeg = 0;
  
  
  for (int i : input) {
    if (i > 0) {
      countPos++;
    } else if (i < 0) {
      sumNeg += i;
    }
  }
  
  return {countPos, sumNeg};
}
