class Solution {
public:
    int maximumWealth(vector<vector<int>>& a) {
        int mx=0;
        for(const auto& z:a){
            int cur=0;
            for(int b:z){
                cur+=b;
            }
            mx=max(mx,cur);
        }
        return mx;
    }
};