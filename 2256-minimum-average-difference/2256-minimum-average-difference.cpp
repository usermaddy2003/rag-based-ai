#include <vector>
#include <cmath>
#include <numeric>
#include <climits>

class Solution {
public:
    int minimumAverageDifference(std::vector<int>& nums) {
        int n = nums.size();
        long long totalSum = std::accumulate(nums.begin(), nums.end(), 0LL);
        long long leftSum = 0;
        int minIdx = -1;
        long long minAvgDiff = LLONG_MAX;

        for (int i = 0; i < n; ++i) {
            leftSum += nums[i];
            
            // Average of first i+1 elements
            long long leftAvg = leftSum / (i + 1);
            
            // Average of remaining elements
            long long rightSum = totalSum - leftSum;
            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);
            
            long long avgDiff = std::abs(leftAvg - rightAvg);
            
            if (avgDiff < minAvgDiff) {
                minAvgDiff = avgDiff;
                minIdx = i;
            }
        }
        
        return minIdx;
    }
};