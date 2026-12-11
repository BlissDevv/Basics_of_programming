// https://www.codewars.com/kata/56abc5e63c91630882000057/solutions/solutions

bool is_valid_number(long number) {
    return number % 2 != 0 && number % 3 == 0;
}

bool has_unique_digits(long number) {
  bool usedDigits[10] = {};
  
  while (number > 0) {
    int digit = number % 10;
    
    
    if (usedDigits[digit]) {
      return false;
    } else {
      usedDigits[digit] = true;
    }
    
    number = number / 10;
  }
  
  return true;
}

long nextNumb(const long val) {
  
  for (long i = val + 1; i <= 9876543210; i++) {
    if (is_valid_number(i) && has_unique_digits(i)) {
      return i;
    }
  }
  
  return -1;
}
