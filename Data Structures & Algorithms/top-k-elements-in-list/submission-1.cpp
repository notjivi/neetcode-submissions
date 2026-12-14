class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        priority_queue<tuple<int, int>> pq;
        int i=0, j=0;
        int count = 0;
        sort(nums.begin(), nums.end());
        while(true){
            if(nums[i] == nums[j]){
                count++;
                j++;
            }
            if (j == nums.size()){
                pq.push({count, nums[i]});
                break;
            }
            if(nums[i]!=nums[j]){
                pq.push({count, nums[i]});
                i=j;
                count = 0;
            }
        }
        vector<int> ans;
        while(k--){
            ans.push_back(get<1>(pq.top()));
            pq.pop();
        }
        return ans;
    }
};
