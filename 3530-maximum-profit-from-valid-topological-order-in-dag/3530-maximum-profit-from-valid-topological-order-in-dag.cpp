
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges,
                        vector<int>& score) {

        int N = 1 << n;

        // Prerequisite mask for every node
        vector<int> pre(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }

        // dp[mask] = maximum profit for processed nodes
        vector<long long> dp(N, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            // Next position
            int pos = __builtin_popcount(mask) + 1;

            // Try processing every unprocessed node
            for (int v = 0; v < n; v++) {

                // Already processed?
                if (mask & (1 << v))
                    continue;

                // Are all prerequisites completed?
                if ((mask & pre[v]) != pre[v])
                    continue;

                int newMask = mask | (1 << v);

                long long profit =
                    dp[mask] + 1LL * score[v] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[N - 1];
    }
};
