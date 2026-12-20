#include <vector>
#include <stack>

class Solution {
public:
    long long subArrayRanges(std::vector<int>& nums) {
        int n = nums.size();
        return sumSubarrayMax(nums) - sumSubarrayMin(nums);
    }

private:
    long long sumSubarrayMin(std::vector<int>& nums) {
        int n = nums.size();
        std::vector<int> left(n), right(n);
        std::stack<int> s;

        // Find nearest smaller to left
        for (int i = 0; i < n; ++i) {
            while (!s.empty() && nums[s.top()] > nums[i]) s.pop();
            left[i] = s.empty() ? i + 1 : i - s.top();
            s.push(i);
        }
        while (!s.empty()) s.pop();

        // Find nearest smaller to right (use >= to handle duplicates)
        for (int i = n - 1; i >= 0; --i) {
            while (!s.empty() && nums[s.top()] >= nums[i]) s.pop();
            right[i] = s.empty() ? n - i : s.top() - i;
            s.push(i);
        }

        long long sum = 0;
        for (int i = 0; i < n; ++i) sum += (long long)nums[i] * left[i] * right[i];
        return sum;
    }

    long long sumSubarrayMax(std::vector<int>& nums) {
        int n = nums.size();
        std::vector<int> left(n), right(n);
        std::stack<int> s;

        // Find nearest larger to left
        for (int i = 0; i < n; ++i) {
            while (!s.empty() && nums[s.top()] < nums[i]) s.pop();
            left[i] = s.empty() ? i + 1 : i - s.top();
            s.push(i);
        }
        while (!s.empty()) s.pop();

        // Find nearest larger to right
        for (int i = n - 1; i >= 0; --i) {
            while (!s.empty() && nums[s.top()] <= nums[i]) s.pop();
            right[i] = s.empty() ? n - i : s.top() - i;
            s.push(i);
        }

        long long sum = 0;
        for (int i = 0; i < n; ++i) sum += (long long)nums[i] * left[i] * right[i];
        return sum;
    }
};