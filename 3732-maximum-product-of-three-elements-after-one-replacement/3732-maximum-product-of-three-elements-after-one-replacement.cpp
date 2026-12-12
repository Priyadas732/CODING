class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        long long c1 = 1LL*nums[0]*nums[1];
        long long c2 = 1LL*nums[n-2]*nums[n-1];
        sort(nums.begin(), nums.end(), [&](const int a, const int b){
            return abs(a)<abs(b);
        });
        long long c3 = 1LL*abs(nums[n-1])*abs(nums[n-2]);

        return 1e5*max({c1,c2,c3});
    }
};