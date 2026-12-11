// https://www.codewars.com/kata/59a96d71dbe3b06c0200009c/cpp

#include <string>

std::string generate_shape(unsigned n)
{
    std::string result;

    for (unsigned i = 0; i < n; i++) {
        for (unsigned j = 0; j < n; j++) {
            result.push_back('+');
        }

        if (i != n - 1) {
            result.push_back('\n');
        }
    }

    return result;
}
