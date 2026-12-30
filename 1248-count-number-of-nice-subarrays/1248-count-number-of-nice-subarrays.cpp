class Solution {
public:
    int atmost(vector<int>& nums,int k){
        int l=0,ans=0;
        for(int r=0;r<nums.size();r++){
            k-=nums[r]%2;
            while(k<0){
                k+=nums[l]%2;
                l++;
            }
            ans+=r-l+1;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost(nums,k)-atmost(nums,k-1);
    }
};