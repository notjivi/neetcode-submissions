class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<int> pq;
        unordered_map<int,int> freq;
        vector<int> ans;

        for(int i=0; i<k; i++){
            pq.push(nums[i]);
            freq[nums[i]]++;
        }

        ans.push_back(pq.top());

        for(int i=k; i<nums.size(); i++){
            freq[nums[i-k]]--;
            freq[nums[i]]++;
            pq.push(nums[i]);

            while(freq[pq.top()] == 0){
                pq.pop();
            }

            ans.push_back(pq.top());
        }

        return ans;
    }
};