class Solution {
public:
    int triangularSum(vector<int>& nums) {
        vector<int>r(nums.size()-1);
       if(nums.size()==1)
       return nums[0];
       for(int i=0;i<nums.size()-1;i++){
        r[i]=(nums[i]+nums[i+1])%10;
       }
       return triangularSum(r);
    }
};
