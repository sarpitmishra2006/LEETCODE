class Solution {
public:
    int numWaterBottles(int n1, int n2) {
        int c=0;
        int total=n1;
        int empty=n1;
        while(empty>=n2){
            int a=empty/n2;
            c=empty%n2;
            total=total + a;
            empty=a+c;
        }
        
        return total;
    }
};