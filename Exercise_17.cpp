// https://www.codewars.com/kata/56a921fa8c5167d8e7000053/cpp

#include <string>
#include <cctype>

bool password(const std::string &pwd)
{
  bool hasUpper = false;
  bool hasLower = false;
  bool hasDigit = false;
  
  if (pwd.length() < 8 ) {
    return false;
  }
  
   for (std::size_t i = 0; i < pwd.length(); i++)  {
    if (std::isupper(static_cast<unsigned char>(pwd[i]))) {
    hasUpper = true;
    }
    
    if (std::islower(static_cast<unsigned char>(pwd[i]))) {
    hasLower = true;
  }
    if (std::isdigit(static_cast<unsigned char>(pwd[i]))) {
    hasDigit = true;
  }
     if (hasUpper && hasLower && hasDigit) {
    break;
}
  }
    return hasUpper && hasLower && hasDigit;
}
