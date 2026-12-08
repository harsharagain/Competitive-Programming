class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> unique(nums.begin(), nums.end());
        int longestLength = 0;

        for ( int val : unique ) {
            if (unique.count(val - 1)) {
                continue;
            }

            int currentLength = 1;

            while (unique.count(++val)) {
                currentLength += 1;
            }

            longestLength = max(currentLength, longestLength);
        
        }

        return longestLength;
    }
};