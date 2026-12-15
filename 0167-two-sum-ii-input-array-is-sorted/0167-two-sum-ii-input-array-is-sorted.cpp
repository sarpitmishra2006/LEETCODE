class Solution {
public:
    vector<int> twoSum(vector<int>& a, int t) {
        int n=a.size();
        int left=0;
        int right =n-1;
        while(left<right){
            int sum=a[left]+a[right];
            if(sum==t){
                return {left+1,right+1};
            }else if(sum>t){
                right--;
            }else{
                left++;
            }
        }
        return {-1,-1};
    }
};