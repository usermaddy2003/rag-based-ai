
class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        __int128 eval(ll x) {
            return (__int128)m * x + b;
        }
    };

    // Check whether middle line is unnecessary
    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    ll minimumCost(vector<int>& nums,
                   vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> P(n + 1, 0);
        vector<ll> Q(n + 1, 0);

        // Prefix sums
        for (int i = 1; i <= n; i++) {
            P[i] = P[i - 1] + nums[i - 1];
            Q[i] = Q[i - 1] + cost[i - 1];
        }

        const ll INF = LLONG_MAX / 4;

        // Previous and current DP rows
        vector<ll> prev(n + 1, INF);
        vector<ll> curr(n + 1, INF);

        prev[0] = 0;

        ll ans = INF;

        // Number of subarrays
        for (int t = 1; t <= n; t++) {

            deque<Line> hull;

            fill(curr.begin(), curr.end(), INF);

            for (int i = t; i <= n; i++) {

                int j = i - 1;

                // Add line for previous position j
                if (prev[j] != INF) {

                    Line nl = {-Q[j], prev[j]};

                    while (hull.size() >= 2 &&
                           bad(hull[hull.size() - 2],
                               hull.back(), nl)) {
                        hull.pop_back();
                    }

                    hull.push_back(nl);
                }

                // Query x = P[i] + k*t
                ll x = P[i] + (ll)k * t;

                // Remove lines that are no longer optimal
                while (hull.size() >= 2 &&
                       hull[0].eval(x) >= hull[1].eval(x)) {
                    hull.pop_front();
                }

                // Calculate DP
                if (!hull.empty()) {

                    __int128 base = (__int128)x * Q[i];

                    __int128 best = hull.front().eval(x);

                    curr[i] = (ll)(base + best);
                }
            }

            ans = min(ans, curr[n]);

            prev.swap(curr);
        }

        return ans;
    }
};
