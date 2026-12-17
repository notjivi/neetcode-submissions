class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ans;
        int n=0;

        for(auto x:nums){

            if(n >= k && !dq.empty() && dq.back() == nums[n-k])
                dq.pop_back();

            while(!dq.empty() && dq.front() < x)
                dq.pop_front();

            dq.push_front(x);

            if(n >= k-1)
                ans.push_back(dq.back());

            n++;
        }

        return ans;
    }
};