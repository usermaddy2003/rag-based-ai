class Solution {
public:
    string resultingString(string s) {
        auto isConsecutive = [](char a, char b) {
            int d = abs(a - b);
            return d == 1 || d == 25;
        };
        
        string stack;
        for (char c : s) {
            if (!stack.empty() && isConsecutive(stack.back(), c)) {
                stack.pop_back();
            } else {
                stack.push_back(c);
            }
        }
        return stack;
    }
};