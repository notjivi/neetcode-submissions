class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int, int> freq;
        for(int x: nums){
            freq[x]++;
        }
        
        vector<pair<int,int>> y;
        for(auto i:freq){
            y.push_back({i.first,i.second});
        }
        vector<vector<int>> fin(nums.size()+1);
        for(auto x : y){
            fin[x.second].push_back(x.first);
        }
        for(int i = fin.size()-1; i >= 1; i--){
            for(int x : fin[i]){
                ans.push_back(x);
                if(ans.size() == k) return ans;
            }
        }
        return ans;

    }
};
