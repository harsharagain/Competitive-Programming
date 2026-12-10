class Solution {
public:
    int maxDepth(string s) {
        int maxDepth = 0, count = 0;

        for ( char c : s) {
            if (c == '(') {
                count++;
            } else if (c == ')') {
                count--;
            }

            maxDepth = max(maxDepth, count);
        }

        return maxDepth;
    }
};