#include <vector>
#include <unordered_map>
#include <stack>
#include <algorithm>

class Solution {
public:
    std::vector<std::vector<int>> validArrangement(std::vector<std::vector<int>>& pairs) {
        std::unordered_map<int, std::vector<int>> adj;
        std::unordered_map<int, int> inDegree, outDegree;
        
        // Build the graph and count degrees
        for (const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            outDegree[p[0]]++;
            inDegree[p[1]]++;
        }
        
        // Find start node
        int startNode = pairs[0][0];
        for (auto const& [node, out] : outDegree) {
            if (out - inDegree[node] == 1) {
                startNode = node;
                break;
            }
        }
        
        // Hierholzer's algorithm
        std::vector<int> path;
        std::stack<int> s;
        s.push(startNode);
        
        while (!s.empty()) {
            int u = s.top();
            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                s.push(v);
            } else {
                path.push_back(u);
                s.pop();
            }
        }
        
        // Construct the result pairs
        std::vector<std::vector<int>> result;
        for (int i = path.size() - 1; i > 0; --i) {
            result.push_back({path[i], path[i - 1]});
        }
        
        return result;
    }
};