class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int firstOcc = -1, lastOcc = -1;
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] >= target) {
                if (nums[mid] == target)
                    firstOcc = mid;

                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        low = 0, high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] <= target) {
                if (nums[mid] == target)
                    lastOcc = mid;

                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return {firstOcc, lastOcc};
    }
};