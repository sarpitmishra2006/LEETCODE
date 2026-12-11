class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> sum(2*nums.size());
        for(int i=0;i<nums.size();i++){
            sum[i]=nums[i];
            sum[i+nums.size()]=nums[i];
        } return sum;
    }
};