// https://www.codewars.com/kata/586a1af1c66d18ad81000134/cpp

#include <array>
#include <string>
#include <cctype>


using namespace std;

string driver(const array<string, 5> &data)
{
    string result;
    string surname = data[2];
  
    for (size_t i = 0; i < surname.length(); i++) {
    surname[i] = toupper(static_cast<unsigned char>(surname[i]));   
    }
    
    surname = surname.substr(0, 5);
  
    while (surname.length() < 5) {
    surname += '9';
    }
  
  result += surname;
  
  string dob = data[3];

  size_t firstDash = dob.find('-');
  size_t secondDash = dob.find('-', firstDash + 1);
  
  string day = dob.substr(0, firstDash);

  string month = dob.substr(firstDash + 1, secondDash - firstDash - 1);

  string year = dob.substr(secondDash + 1);
  
  string monthNumber;
  
  month = month.substr(0, 3);

  if (month == "Jan") {
      monthNumber = "01";
  } else if (month == "Feb") {
      monthNumber = "02";
  } else if (month == "Mar") {
      monthNumber = "03";
  } else if (month == "Apr") {
      monthNumber = "04";
  } else if (month == "May") {
      monthNumber = "05";
  } else if (month == "Jun") {
      monthNumber = "06";
  } else if (month == "Jul") {
      monthNumber = "07";
  } else if (month == "Aug") {
      monthNumber = "08";
  } else if (month == "Sep") {
      monthNumber = "09";
  } else if (month == "Oct") {
      monthNumber = "10";
  } else if (month == "Nov") {
      monthNumber = "11";
  } else if (month == "Dec") {
      monthNumber = "12";
  }
  
  result += year[2];
  
  
  int monthValue = stoi(monthNumber);
  
  if (data[4] == "F") {
    monthValue += 50;
    monthNumber = to_string(monthValue);
  }
  
  result += monthNumber;
  result += day;
  result += year[3];
  

  result += toupper(static_cast<unsigned char>(data[0][0]));

 if (!data[1].empty()) {
    result += static_cast<char>(toupper(static_cast<unsigned char>(data[1][0])));
  } else {
    result += '9';
  }


  result += '9';
  result += "AA";
  
  
  return result;
}
