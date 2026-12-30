class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>&  arr, int k) {
        if(k<=1) return 0;
        int left = 0, ans = 0;
        long long sum=1;

        for(int right = 0; right < arr.size(); right++) {
            sum *= arr[right];

            while(sum >= k) {
                sum /= arr[left];
                left++;
            }

            ans+=right-left+1;
        }
        return ans;
    }
};