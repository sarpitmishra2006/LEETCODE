//optimesed logic with time O(n) ,space O(1)
class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxh=0;
        int l=0,r=height.size()-1;
        while(l<r){
            long long h=min(height[l],height[r]);
            int w=r-l;
            int area=w*h;
            maxh=max(area,maxh);
            if(height[l]<height[r]){
                l++;
            }else{
                r--;
            }
        }
        return maxh;
    }
};