class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return 1;

        vector<int> dp(n, 1), right(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) dp[i] = 1 + dp[i - 1];
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) right[i] = 1 + right[i + 1];
        }

        int maxi = max({1 + right[1], 1 + dp[n - 2]});
        for (int i = 1; i < n - 1; i++) {
            if (nums[i - 1] <= nums[i + 1]) {
                maxi = max({maxi, dp[i - 1] + right[i + 1] + 1, dp[i]});
            } else {
                maxi = max({maxi, 1 + max(dp[i - 1], right[i + 1]), dp[i]});
            }
        }
        return maxi;
    }
};