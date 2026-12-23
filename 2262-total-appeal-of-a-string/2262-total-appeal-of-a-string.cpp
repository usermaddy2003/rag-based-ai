#include <string>
#include <vector>

class Solution {
public:
    long long appealSum(std::string s) {
        long long totalAppeal = 0;
        int n = s.length();
        // Stores the last seen index of each character 'a'-'z'
        std::vector<int> last_index(26, -1);
        
        for (int i = 0; i < n; ++i) {
            int charIdx = s[i] - 'a';
            
            // Contribution of s[i]:
            // (i - last_index[charIdx]) is the number of starting positions
            // (n - i) is the number of ending positions
            totalAppeal += (long long)(i - last_index[charIdx]) * (n - i);
            
            // Update the last seen position for this character
            last_index[charIdx] = i;
        }
        
        return totalAppeal;
    }
};