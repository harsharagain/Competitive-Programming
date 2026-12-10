class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        int negativeCount = n, firstPositiveIndex= n;
        int low = 0, high = n - 1;

        while ( low <= high ) {
            int mid = ( low + high ) / 2;

            if ( nums[mid] >= 0 ) {
                negativeCount = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        low = 0, high = n - 1;

        while ( low <= high ) {
            int mid = ( low + high ) / 2;

            if ( nums[mid] > 0 ) {
                firstPositiveIndex = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return max(negativeCount, n - firstPositiveIndex);
    }
};
