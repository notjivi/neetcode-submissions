
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(2001, 0);

        int ans = 0;

        for(int x : nums) {
            int idx = x + 1000;

            int best = 0;

            for(int j = 0; j < idx; j++) {
                best = max(best, dp[j]);
            }

            dp[idx] = max(dp[idx], best + 1);

            ans = max(ans, dp[idx]);
        }

        return ans;
    }
};
