class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        
        if (n <= 1) return;

        int x = k % n;

        vector<int> temp(n);

        for (int i = 0; i < x; i++) {
            temp[i] = nums[n - x + i];
        }

        for (int i = x; i < n; i++) {
            temp[i] = nums[i - x];
        }

        for (int i = 0; i < n; i++) {
            nums[i] = temp[i];
        }

    }
};