#include <string>
#include <vector>

class Solution {
public:
    bool isPrefixString(std::string s, std::vector<std::string>& words) {
        std::string current = "";
        
        for (const std::string& word : words) {
            current += word;
            
            // If the current length matches s, check for exact equality
            if (current.length() == s.length()) {
                return current == s;
            }
            
            // If current length exceeds s, it cannot be a prefix
            if (current.length() > s.length()) {
                return false;
            }
        }
        
        return false;
    }
};