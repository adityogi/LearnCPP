#include <string>
#include <algorithm>
#include <cctype>

bool isInteger(const std::string& str) {
    if (str.empty()) return false;
    
    size_t start = 0;
    if (str[0] == '+' || str[0] == '-') {
        if (str.length() == 1) return false; // Just a sign is not an integer
        start = 1;
    }
    
    return std::all_of(str.begin() + start, str.end(), [](unsigned char c) {
        return std::isdigit(c);
    });
}
