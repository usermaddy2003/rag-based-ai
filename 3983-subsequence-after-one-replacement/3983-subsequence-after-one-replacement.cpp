
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> left(n), right(n);

        // Find earliest matching positions from left
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            left[i] = j;
            if (j < m) j++;
        }

        // Find latest matching positions from right
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            right[i] = j;
            if (j >= 0) j--;
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {
            int l = (i == 0) ? -1 : left[i - 1];
            int r = (i == n - 1) ? m : right[i + 1];

            if (r - l >= 2) {
                return true;
            }
        }

        return false;
    }
};
