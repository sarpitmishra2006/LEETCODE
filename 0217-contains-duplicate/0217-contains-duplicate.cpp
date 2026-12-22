class Solution {
public:
    bool containsDuplicate(vector<int>& arr) {
        unordered_set<int> s;
        for(int i=0;i<arr.size();i++){
            if(s.count(arr[i])) return true;
            s.insert(arr[i]);
            
        }
        return false;
    }
};