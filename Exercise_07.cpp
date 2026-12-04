// https://www.codewars.com/kata/5388f0e00b24c5635e000fc6

//Method 1
#include <utility>
#include <algorithm>

void swap_pair(std::pair<int, int>& pair) {
    std::swap(pair.first, pair.second);
}

//Method 2: without changing variable

std::pair<int, int> swap_values(std::pair<int, int> values) {
    std::pair<int. int> swapped = { values.second, values.first };
    return swapped;
}

