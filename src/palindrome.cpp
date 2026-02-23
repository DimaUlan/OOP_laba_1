#include <string>
#include "palindrome.h"

bool isPalindrome(const std::string& str) {
    if (str.empty()) return true;
    
    size_t left = 0;
    size_t right = str.length() - 1;
    
    while (left < right) {
        if (str[left] != str[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
