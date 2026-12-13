#include <string>

class Solution {
public:
    std::string replaceDigits(std::string s) {
        // Iterate only through odd indices
        for (int i = 1; i < s.length(); i += 2) {
            // s[i-1] is the letter
            // s[i] - '0' converts the digit character to its integer value
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};