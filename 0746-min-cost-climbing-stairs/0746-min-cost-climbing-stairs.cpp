class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int a=0,b=0,c;
        for(int i=0;i<cost.size();i++){
            c=cost[i];
            c+=min(a,b);
            a=b;
            b=c;

        }return min(a,b);
    }
};