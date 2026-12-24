class Solution {
public:
    vector<vector<int>> ans;
    vector<int> curr;

    void dfs(vector<int>& nums, int i, int target) {
        if(target == 0) {
            ans.push_back(curr);
            return;
        }

        if(i == nums.size() || target < 0)
            return;

        // Take nums[i]
        curr.push_back(nums[i]);
        dfs(nums, i, target-nums[i]);

        // Don't take nums[i]
        curr.pop_back();
        dfs(nums, i+1, target);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        ans.clear();
        curr.clear();

        dfs(nums, 0, target);

        return ans;
    }
};