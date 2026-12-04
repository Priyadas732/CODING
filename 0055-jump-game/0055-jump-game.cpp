class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return true;
        vector<bool> isPossible(n, false);
        if (nums[0] == 0) return false;
        isPossible[0] = true;

        for (int i = 1; i < n; i++) {
            for (int j = i - 1; j >= 0; j--) {
                if (isPossible[j] == true && nums[j] >= (i - j)) {
                    isPossible[i] = true;
                    break;
                }
            }
            if (isPossible[i] == false) return false; 
        }

        return true;
    }
};