#include <vector>
#include <string>
#include <unordered_map>

class Solution {
public:
    std::string kthDistinct(std::vector<std::string>& arr, int k) {
        std::unordered_map<std::string, int> counts;
        
        // First pass: Count occurrences of each string
        for (const std::string& s : arr) {
            counts[s]++;
        }
        
        // Second pass: Find the kth distinct string in original order
        int distinctCount = 0;
        for (const std::string& s : arr) {
            if (counts[s] == 1) {
                distinctCount++;
                if (distinctCount == k) {
                    return s;
                }
            }
        }
        
        return "";
    }
};