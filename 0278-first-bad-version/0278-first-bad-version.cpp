// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;
        
        while (low < high) {
            // Using low + (high - low) / 2 prevents potential integer overflow
            int mid = low + (high - low) / 2;
            
            if (isBadVersion(mid)) {
                // mid is bad, but there might be an earlier bad version
                high = mid;
            } else {
                // mid is good, so the first bad version is after mid
                low = mid + 1;
            }
        }
        
        // low and high converge to the first bad version
        return low;
    }
};