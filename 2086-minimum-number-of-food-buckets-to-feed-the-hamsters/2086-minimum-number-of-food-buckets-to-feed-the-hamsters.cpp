#include <string>

class Solution {
public:
    int minimumBuckets(std::string hamsters) {
        int n = hamsters.length();
        int buckets = 0;
        
        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                // Check if already fed by a bucket at i-1
                if (i > 0 && hamsters[i - 1] == 'B') continue;
                
                // Try placing at i+1
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B'; // Mark as bucket
                    buckets++;
                } 
                // Try placing at i-1
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B'; // Mark as bucket
                    buckets++;
                } 
                // Cannot feed
                else {
                    return -1;
                }
            }
        }
        
        return buckets;
    }
};