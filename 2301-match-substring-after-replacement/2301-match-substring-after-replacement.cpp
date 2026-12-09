#include <vector>
#include <string>

class Solution {
public:
    bool matchReplacement(std::string s, std::string sub, std::vector<std::vector<char>>& mappings) {
        // canReplace[oldChar][newChar] stores if oldChar can be replaced by newChar
        std::vector<std::vector<bool>> canReplace(256, std::vector<bool>(256, false));
        
        for (const auto& m : mappings) {
            canReplace[m[0]][m[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        // Iterate through all possible substrings of s with length m
        for (int i = 0; i <= n - m; ++i) {
            bool possible = true;
            for (int j = 0; j < m; ++j) {
                char sChar = s[i + j];
                char subChar = sub[j];
                
                // If characters match exactly or replacement is allowed
                if (subChar == sChar || canReplace[subChar][sChar]) {
                    continue;
                } else {
                    possible = false;
                    break;
                }
            }
            if (possible) return true;
        }
        
        return false;
    }
};