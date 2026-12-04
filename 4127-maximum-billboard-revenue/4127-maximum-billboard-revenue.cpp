class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        static long long dp[100005][3];
        int n = (int)positions.size();
        dp[n][0] = dp[n][1] = dp[n][2] = 0;

        int p1 = n, p2 = n;
        for (int curr = n - 1; curr >= 0; --curr) {
            long long t1 = positions[curr] + (long long)gap;
            long long t2 = positions[curr] + 2LL * gap;
            while (p1 > curr && positions[p1 - 1] >= t1) --p1;
            while (p2 > curr && positions[p2 - 1] >= t2) --p2;

            dp[curr][0] = max(dp[curr + 1][0], revenue[curr] + dp[p1][0]);

            long long takeNormal = revenue[curr] + max(dp[p1][1], dp[p2][2]);
            dp[curr][1] = max(dp[curr + 1][1], takeNormal);

            long long takeDigital = 1LL * boost * revenue[curr] + dp[p2][0];
            dp[curr][2] = max(dp[curr + 1][2], max(takeNormal, takeDigital));
        }

        return dp[0][2];
    }
};