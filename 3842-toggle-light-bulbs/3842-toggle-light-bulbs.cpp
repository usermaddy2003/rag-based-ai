
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> on;

        for (int bulb : bulbs) {
            if (on.find(bulb) != on.end()) {
                on.erase(bulb);  // Turn OFF
            } 
            else {
                on.insert(bulb); // Turn ON
            }
        }

        vector<int> ans(on.begin(), on.end());

        sort(ans.begin(), ans.end());

        return ans;
    }
};
