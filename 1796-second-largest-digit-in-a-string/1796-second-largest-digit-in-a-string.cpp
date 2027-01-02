#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int secondHighest(string s) {
        vector<bool> digits(10, false);
        
        // Track which digits exist in the string
        for (char c : s) {
            if (isdigit(c)) {
                digits[c - '0'] = true;
            }
        }
        
        int count = 0;
        // Search from 9 down to 0
        for (int i = 9; i >= 0; --i) {
            if (digits[i]) {
                count++;
                if (count == 2) {
                    return i;
                }
            }
        }
        
        // If we didn't find at least two unique digits
        return -1;
    }
};