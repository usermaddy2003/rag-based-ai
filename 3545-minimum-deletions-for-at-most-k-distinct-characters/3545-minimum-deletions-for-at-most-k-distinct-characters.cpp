
class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        // Step 1: Count frequency
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Step 2: Store non-zero frequencies
        vector<int> arr;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                arr.push_back(freq[i]);
            }
        }

        // Step 3: Sort frequencies
        sort(arr.begin(), arr.end());

        // Step 4: Find number of characters to remove
        int remove = arr.size() - k;

        // Step 5: Delete smallest frequencies
        int ans = 0;

        for (int i = 0; i < remove; i++) {
            ans += arr[i];
        }

        return ans;
    }
};
