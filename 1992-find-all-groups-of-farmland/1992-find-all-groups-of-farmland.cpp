#include <vector>

class Solution {
public:
    std::vector<std::vector<int>> findFarmland(std::vector<std::vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        std::vector<std::vector<int>> result;
        
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                // Check if this is the top-left corner of a rectangle
                if (land[i][j] == 1) {
                    // It's a top-left corner if top and left cells are 0 or out-of-bounds
                    if ((i == 0 || land[i - 1][j] == 0) && (j == 0 || land[i][j - 1] == 0)) {
                        int r2 = i, c2 = j;
                        
                        // Find bottom-right corner by expanding
                        // Expand r2 down
                        while (r2 + 1 < m && land[r2 + 1][j] == 1) {
                            r2++;
                        }
                        // Expand c2 right
                        while (c2 + 1 < n && land[i][c2 + 1] == 1) {
                            c2++;
                        }
                        
                        result.push_back({i, j, r2, c2});
                    }
                }
            }
        }
        
        return result;
    }
};