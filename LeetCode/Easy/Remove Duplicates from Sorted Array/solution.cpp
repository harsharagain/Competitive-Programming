class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size(), insertIndex = 1;
        int prev = nums[0]; 

        for (int i = 1; i < n; i++) {
            if (nums[i] == prev) {
                continue;
            }

            nums[insertIndex] = nums[i];
            prev = nums[i];
            insertIndex++;
        }

        return insertIndex;
        
    }
};