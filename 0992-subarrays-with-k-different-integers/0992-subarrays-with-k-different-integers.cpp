class Solution {
public:
    int atmostk(vector<int>& fruits,int k) {
        if(k<0) return 0;
        unordered_map<int,int> mp;
        int l=0,ans=0;
        for(int r=0;r<fruits.size();r++){
            mp[fruits[r]]++;
            while(mp.size()>k){
                mp[fruits[l]]--;
                if(mp[fruits[l]]==0){
                    mp.erase(fruits[l]);
                    
                }
                l++;
            }
            ans+=r-l+1;
        }
        return ans;
    }
    int subarraysWithKDistinct(vector<int>& fruits, int k) {
        return atmostk(fruits,k) - atmostk(fruits,k-1);
    }
};


