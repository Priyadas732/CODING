class Solution {
public:
    int f(int num,int k){
        return (num%k + k)%k;
    }
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>prefix(n+1);
        int res  = 0;
        for(int i=0;i<n;i++){
            prefix[i+1] = (prefix[i] + nums[i]);
        }

        unordered_map<int, int>mp;
        mp[0]=1;
        for(int i=1;i<=n;i++){
            int target = f(prefix[i],k);
            if(!mp.count(target)){
                mp[target] = 1;
            }else{
                res += mp[target];
                mp[target]++;
            }
        }

        return res;
    }
};