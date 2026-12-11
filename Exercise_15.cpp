//https://www.codewars.com/kata/5356ad2cbb858025d800111d/cpp

#include <vector>
#include <string>
#include <cctype>

std::vector<std::string> capMe(const std::vector<std::string>& strings) {
  std::vector<std::string> result;
  
  for(const std::string& name : strings) {
    std::string newName = name;
    
    if (!newName.empty()) {
      newName[0] = std::toupper(static_cast<unsigned char>(newName[0]));
    }
    
    for (std::size_t i = 1; i < newName.length(); i++) {
      newName[i] = std::tolower(static_cast<unsigned char>(newName[i]));
    }
    result.push_back(newName);
  }
  
  return result;
}
