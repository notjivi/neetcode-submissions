class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> mp;
        for(auto x:nums){
            if(mp.count(x)){
                return x;
            }
            mp.insert(x);
        }
        return -1;
    }
};
