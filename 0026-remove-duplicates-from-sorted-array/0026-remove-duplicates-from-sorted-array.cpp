class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int count=1;
        int prev = nums[0]; 
        int i=0,j=0;
        while(j<n){
            if(nums[i]!=nums[j]){
                nums[i+1]=nums[j];
                i++;
                j++;
            }else{
                j++;
            }
        }

        return i+1;
    }
};