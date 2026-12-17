
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<pair<int, int>> pre(n), suf(n);

        // Prefix DP
        pre[0] = {1, 0};
        int ans = 1;

        for (int i = 1; i < n; i++) {
            int d = nums[i] - nums[i - 1];

            if (i > 1 && pre[i - 1].second == d) {
                pre[i] = {pre[i - 1].first + 1, d};
            } else {
                pre[i] = {2, d};
            }

            ans = max(ans, pre[i].first);
        }

        if (ans == n) return n;

        // One replacement can always extend
        // an existing arithmetic subarray by 1.
        ans++;

        // Suffix DP
        suf[n - 1] = {1, 0};

        for (int i = n - 2; i >= 0; i--) {
            int d = nums[i + 1] - nums[i];

            if (i < n - 2 && suf[i + 1].second == d) {
                suf[i] = {suf[i + 1].first + 1, d};
            } else {
                suf[i] = {2, d};
            }
        }

        // Try changing each middle element
        for (int i = 1; i < n - 1; i++) {

            int d = nums[i + 1] - nums[i - 1];

            // Replacement must be an integer
            if (d % 2 != 0) continue;

            int diff = d / 2;

            // Extend left side
            if (pre[i - 1].second == diff) {
                ans = max(ans, pre[i - 1].first + 2);
            }

            // Extend right side
            if (suf[i + 1].second == diff) {
                ans = max(ans, suf[i + 1].first + 2);
            }

            // Join left and right sides
            if (pre[i - 1].second == diff &&
                suf[i + 1].second == diff) {

                ans = max(ans,
                    pre[i - 1].first +
                    suf[i + 1].first + 1);
            }
        }

        return ans;
    }
};
