class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return nums[0];
        int ans=0;
        for(int j=0;j<2;j++){
            int prev2=0,prev1=0;
            for(int i=j;i<n-1+j;i++){
                int curr=max(prev1,prev2+nums[i]);
                prev2=prev1;
                prev1=curr;
            }
            ans=max(ans,prev1);
        }
        return ans;
    }
};