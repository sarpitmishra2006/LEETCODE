class Solution {
public:
    int lengthOfLongestSubstring(string arr) {
        unordered_set<char> s;
        int left=0,best=0;
        for(int i=0;i<arr.size();i++){
            while(s.count(arr[i])){
                s.erase(arr[left]);
                left++;
            }
            s.insert(arr[i]);
            best=max(best,i-left+1);
        }
        return best;
    }
};
