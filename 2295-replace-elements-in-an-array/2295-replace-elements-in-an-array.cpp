#include <vector>
#include <unordered_map>

class Solution {
public:
    std::vector<int> arrayChange(std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
        // Map to store value -> index
        std::unordered_map<int, int> valToIndex;
        
        // Populate the map
        for (int i = 0; i < nums.size(); ++i) {
            valToIndex[nums[i]] = i;
        }
        
        // Apply each operation
        for (const auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];
            
            // Get the index of the old value
            int idx = valToIndex[oldVal];
            
            // Update the array
            nums[idx] = newVal;
            
            // Update the map: remove old, add new with the same index
            valToIndex.erase(oldVal);
            valToIndex[newVal] = idx;
        }
        
        return nums;
    }
};