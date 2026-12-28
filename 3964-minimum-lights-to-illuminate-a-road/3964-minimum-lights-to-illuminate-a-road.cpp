#include <vector>
#include <algorithm>

class Solution {
public:
    int minLights(std::vector<int>& lights) {
        int n = lights.size(); // 'n' is defined here
        
        // Now 'n' is available to be used for the vector size
        std::vector<int> diff(n + 1, 0);
        
        // 1. Use difference array to mark coverage in O(N)
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int start = std::max(0, i - lights[i]);
                int end = std::min(n - 1, i + lights[i]);
                diff[start]++;
                if (end + 1 < n + 1) {
                    diff[end + 1]--;
                }
            }
        }
        
        // 2. Build the 'covered' array using prefix sums
        std::vector<bool> covered(n, false);
        int current_coverage = 0;
        for (int i = 0; i < n; ++i) {
            current_coverage += diff[i];
            if (current_coverage > 0) {
                covered[i] = true;
            }
        }
        
        // 3. Greedy placement for remaining uncovered areas
        int bulbs_needed = 0;
        int i = 0;
        while (i < n) {
            if (!covered[i]) {
                bulbs_needed++;
                // Place bulb at i + 1, covers [i, i+1, i+2]
                i += 3; 
            } else {
                i++;
            }
        }
        
        return bulbs_needed;
    }
};