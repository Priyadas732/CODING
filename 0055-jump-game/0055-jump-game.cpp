class Solution {
public:
    int dp[10001];
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        auto f = [&](auto&& self, int ind)->bool{
            if(ind==n-1)return true;
            if(nums[ind]==0)return false;
            if(dp[ind] !=-1) return dp[ind];
            for(int i=1;i<=nums[ind];i++){
                if(self(self,ind+i)==true)return dp[ind] = true;
            }

            return dp[ind] = false;
        };

        memset(dp, -1, sizeof(dp));
        return f(f,0);
    }
};