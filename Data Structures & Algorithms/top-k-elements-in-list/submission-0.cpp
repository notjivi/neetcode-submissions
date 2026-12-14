class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<pair<int,int>> pq;
        int count = 0;
        int i=0, j=0;
        sort(nums.begin(), nums.end());
        while(true){
            if(nums[i] == nums[j]){
                count++;
                j++;
            }
            if(j == nums.size()){
                pq.push({count,nums[i]});
                break;
            }
            if(nums[i]!=nums[j]){
                pq.push({count, nums[i]});
                count = 0;
                i = j;
            }
        }
        vector<int> ans;
        while(k--){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};
