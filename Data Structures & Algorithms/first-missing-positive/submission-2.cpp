
class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Replace invalid numbers
        for (int i = 0; i < n; i++) {
            if (nums[i] <= 0 || nums[i] > n) {
                nums[i] = n + 1;
            }
        }

        // Step 2: Mark existing numbers
        for (int i = 0; i < n; i++) {
            int num = abs(nums[i]);

            // Important: Avoid out-of-bounds access
            if (num > n) continue;

            int idx = num - 1;

            nums[idx] = -abs(nums[idx]);
        }

        // Step 3: Find first positive index
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                return i + 1;
            }
        }

        return n + 1;
    }
};
