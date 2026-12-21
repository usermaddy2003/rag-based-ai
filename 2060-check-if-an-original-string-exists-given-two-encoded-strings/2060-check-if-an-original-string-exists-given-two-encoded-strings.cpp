class Solution {
public:
    unordered_set<long long> vis;

    long long encode(int i, int j, int diff) {
        return ((long long)i << 24) | ((long long)j << 16) | (diff + 1000);
    }

    bool dfs(string &s1, string &s2, int i, int j, int diff) {
        long long key = encode(i, j, diff);
        if (vis.count(key)) return false;
        vis.insert(key);

        int n = s1.size(), m = s2.size();

        if (i == n && j == m)
            return diff == 0;

        // Parse number in s1
        if (i < n && isdigit(s1[i])) {
            int val = 0;
            for (int k = i; k < min(n, i + 3) && isdigit(s1[k]); k++) {
                val = val * 10 + (s1[k] - '0');
                if (dfs(s1, s2, k + 1, j, diff + val))
                    return true;
            }
        }

        // Parse number in s2
        if (j < m && isdigit(s2[j])) {
            int val = 0;
            for (int k = j; k < min(m, j + 3) && isdigit(s2[k]); k++) {
                val = val * 10 + (s2[k] - '0');
                if (dfs(s1, s2, i, k + 1, diff - val))
                    return true;
            }
        }

        // Consume unmatched characters from s1
        if (diff > 0) {
            if (j < m && isalpha(s2[j])) {
                if (dfs(s1, s2, i, j + 1, diff - 1))
                    return true;
            }
        }
        // Consume unmatched characters from s2
        else if (diff < 0) {
            if (i < n && isalpha(s1[i])) {
                if (dfs(s1, s2, i + 1, j, diff + 1))
                    return true;
            }
        }
        // Match letters directly
        else {
            if (i < n && j < m &&
                isalpha(s1[i]) && isalpha(s2[j]) &&
                s1[i] == s2[j]) {
                if (dfs(s1, s2, i + 1, j + 1, 0))
                    return true;
            }
        }

        return false;
    }

    bool possiblyEquals(string s1, string s2) {
        vis.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};