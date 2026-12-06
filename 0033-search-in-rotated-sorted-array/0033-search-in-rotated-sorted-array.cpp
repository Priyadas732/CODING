class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();        
        int l=0, r = n-1;
        while(l <= r){
            int m = l + (r-l)/2;
            if(nums[m]==target)return m;
            // full sorted
            if(nums[l] < nums[r]){
                if(nums[m] > target) r = m-1;
                else l = m+1;
            }
            // Left part sorted
            else if(nums[l] <= nums[m] ){
                if(nums[l] > target || nums[m] < target) l = m+1;
                else r = m-1;
            }
            // Right part sorted
            else{
                if(target < nums[m] || target > nums[r]) r = m-1;
                else l = m+1;
            }
        }

        return -1;
    }
};