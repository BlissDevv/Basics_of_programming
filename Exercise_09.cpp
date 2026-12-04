//  https://www.codewars.com/kata/5601409514fc93442500010b

#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
  int total = 0;
  int average = 0;
  
  for (int i = 0; i < classPoints.size(); i++) {
    total += classPoints[i];
  }
  
  
  total += yourPoints;
  average = total / (classPoints.size() + 1);
  
  return yourPoints > average;
}
