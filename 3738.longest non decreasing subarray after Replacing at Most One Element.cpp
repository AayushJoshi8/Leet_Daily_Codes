class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        // left[i] = longest non-decreasing subarray ending at i
        vector<int> left(n, 1);

        // right[i] = longest non-decreasing subarray starting at i
        vector<int> right(n, 1);

        // Calculate prefix lengths
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Calculate suffix lengths
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 1;

        // Try replacing each index i
        for (int i = 0; i < n; i++) {

            // Length of valid subarray on the left
            int l = (i > 0) ? left[i - 1] : 0;

            // Length of valid subarray on the right
            int r = (i < n - 1) ? right[i + 1] : 0;

            // Check whether left and right parts can be connected
            if (i > 0 && i < n - 1 && nums[i - 1] > nums[i + 1]) {

                // Cannot connect both sides, so take the better side
                ans = max(ans, max(l, r) + 1);

            } else {

                // Connect left + replaced element + right
                ans = max(ans, l + r + 1);
            }
        }

        return min(ans, n);
    }
};
