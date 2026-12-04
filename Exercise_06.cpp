// https://www.codewars.com/kata/576b93db1129fcf2200001e6

#include <vector>

int sum(const std::vector<int>& numbers)
{
  if (numbers.size() < 2) {
    return 0;
  }
  
  int minNumber = numbers[0];
  int maxNumber = numbers[0];
  
  int total = 0;
  
  for (int i = 0; i < numbers.size(); i++) {
    if (numbers[i] < minNumber) {
      minNumber = numbers[i];
    }
    
    if (numbers[i] > maxNumber) {
      maxNumber = numbers[i];
    }
    
    total += numbers[i];
    
  }
  
    return total - minNumber - maxNumber;
}
