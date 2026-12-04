class Solution {
public:
    int dp[100005][2];
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        memset(dp,-1,sizeof(dp));
        auto f = [&](auto&& self, int ind, int ihavestock)->int{
            if(ind==n) return 0;
            if(dp[ind][ihavestock]!=-1) return dp[ind][ihavestock];
            int buy = 0;
            int skip = 0;
            int sell =0;
            if(ihavestock==0){
                skip = self(self, ind+1, 0);
                buy = -prices[ind] + self(self, ind+1, 1); 
            }else{
                skip = self(self, ind+1, 1);
                sell =  prices[ind] + self(self, ind+1, 0);
            }
            return dp[ind][ihavestock] = max({skip, sell, buy});
        };
        return f(f,0,0);
    }
};