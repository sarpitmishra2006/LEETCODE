class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto i1=lower_bound(nums.begin(),nums.end(),target);
        if(i1==nums.end() || *i1!=target){
            return {-1,-1};
        }
        auto i2=upper_bound(nums.begin(),nums.end(),target);
        return {int(i1-nums.begin()),int(i2-nums.begin()-1)};
    }
};