class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxi = nums[0];
        int mini = nums[0];
        int maxi2 = nums[0];
        int mini2 = nums[0];
        int res = nums[0];
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
        }

        for (int i = 1; i < nums.size(); i++) {
            maxi = max(nums[i], maxi + nums[i]);
            maxi2 = max(maxi2, maxi);

            mini = min(nums[i], mini + nums[i]);
            mini2 = min(mini2, mini);
        }
        if (sum == mini2) {
            return maxi2;
        }
        int maximum = sum - mini2;
        res = max(maxi2, maximum);
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna