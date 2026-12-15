class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;
        unordered_map<int,int> freq;
        for(auto i:nums){
            freq[i]++;
        }
        vector<vector<int>> fr(nums.size() + 1);
        for (auto i:freq){
            fr[i.second].push_back(i.first);
        }
        //cout<<fr.size();
        for(int i = fr.size()-1; i>0; i--){
            //cout<<i;
            for(auto j: fr[i]){
                if(k==0){
                    break;
                }
                ans.push_back(j);
                k--;
            }
            //cout<<"\n";
        }
        return ans;

    }
};
