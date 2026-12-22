class Solution {
public:
    int minimumChairs(string nums) {
        int cnt = 0, ans = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 'E')
                cnt++;
            else
                cnt--;
            ans = max(ans, cnt);
        }
        return ans;     
    }
};
