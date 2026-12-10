class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        int lb = n;
        int low = 0, high = n - 1;

        while ( low <= high ) {
            int mid = ( low + high ) / 2;

            if ( nums[mid] >= 0 ) {
                lb = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        int zeros = count(nums.begin(), nums.end(), 0);

        return max(lb, n - zeros - lb);
    }
};