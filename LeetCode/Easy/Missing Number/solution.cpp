class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int total = 0, n = nums.size();

        for ( int val : nums ) {
            total += val;
        } 

        return n*(n + 1)/2 - total;
    }
};