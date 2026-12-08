class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int maxi = 0, temp = 0;

        for ( int val : nums ) {
            if (val == 0) {
                temp = 0;
                continue;
            }

            temp += 1;
            maxi = max(maxi, temp);
        }

        return maxi;
        
    }
};