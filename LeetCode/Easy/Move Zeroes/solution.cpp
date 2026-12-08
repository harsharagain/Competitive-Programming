class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size(), i = 0;

        for ( int val : nums) {
            if (val != 0) {
                nums[i] = val;
                i++;
            }
        }

        while ( i < n ) {
            nums[i] = 0;
            i++;
        }
    }
};