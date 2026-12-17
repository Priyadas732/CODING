class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<array<int, 2>> forward(n), backward(n);

        forward[0] = {1, INT_MIN};
        for (int ind = 1; ind < n; ind++) {
            int diff = nums[ind] - nums[ind - 1];
            if (forward[ind - 1][1] == diff) {
                forward[ind] = {forward[ind - 1][0] + 1, diff};
            } else {
                forward[ind] = {2, diff};
            }
        }

        backward[n - 1] = {1, INT_MIN};
        for (int ind = n - 2; ind >= 0; ind--) {
            int diff = nums[ind + 1] - nums[ind];
            if (backward[ind + 1][1] == diff) {
                backward[ind] = {backward[ind + 1][0] + 1, diff};
            } else {
                backward[ind] = {2, diff};
            }
        }
        int ans = max(backward[1][0] + 1, forward[n - 2][0] + 1);
        for (int ind = 1; ind < n - 1; ind++) {
            ans = max(ans, forward[ind - 1][0] + 1);
            ans = max(ans, backward[ind + 1][0] + 1);
            if ((nums[ind - 1] + nums[ind + 1]) % 2 == 0) {
                int diff = (nums[ind + 1] - nums[ind - 1]) / 2;
                int leftLen = (forward[ind - 1][1] == diff) ? forward[ind - 1][0] : 1;
                int rightLen = (backward[ind + 1][1] == diff) ? backward[ind + 1][0] : 1;
                ans = max(ans, leftLen + 1 + rightLen);
            }
        }

        return ans;
    }
};