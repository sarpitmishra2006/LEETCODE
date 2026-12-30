class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=0,ans=nums[0];
        for(int r=0;r<nums.size();r++){
            sum+=nums[r];
            ans=max(sum,ans);
            if(sum<0){
                sum=0;
            }
        }
        return ans;
    }
};