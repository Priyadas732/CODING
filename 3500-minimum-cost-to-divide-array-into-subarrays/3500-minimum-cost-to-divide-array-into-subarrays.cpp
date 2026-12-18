class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefixnums(n + 1, 0);
        vector<long long> prefixcost(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefixnums[i + 1] = prefixnums[i] + nums[i];
            prefixcost[i + 1] = prefixcost[i] + cost[i];
        }
        vector<long long> dp(n, -1);
        auto f = [&](auto&& self, int start) -> long long {
            if (start == n) return 0;
            if (dp[start] != -1) return dp[start];
            long long mini = 1e18;
            long long suffixcost = prefixcost[n] - prefixcost[start];
            for (int end = start; end < n; end++) {
                long long numscost = prefixnums[end + 1];
                long long subcost = prefixcost[end + 1] - prefixcost[start];
                long long temp = numscost * subcost + 1LL * k * suffixcost;
                mini = min(mini, temp + self(self, end + 1));
            }
            return dp[start] = mini;
        };
        return f(f, 0);
    }
};