class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& arr, int k) {
        unordered_set<int> s;
        for(int i=0;i<arr.size();i++){
            if(s.count(arr[i])) return true;
            s.insert(arr[i]);
            if(s.size()>k) s.erase(arr[i-k]);
        }
        return false;
    }
};