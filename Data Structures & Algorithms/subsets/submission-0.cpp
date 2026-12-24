class Solution {
public:
    vector<vector<int>> ans;
    vector<int> curr;

    void dfs(vector<int>& nums, int i) {
        ans.push_back(curr);

        for(int j = i; j < nums.size(); j++) {
            curr.push_back(nums[j]);

            dfs(nums, j+1);

            curr.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        ans.clear();
        curr.clear();

        dfs(nums, 0);

        return ans;
    }
};