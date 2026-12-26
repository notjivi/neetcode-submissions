
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        vector<int> minn(nums.size());
        vector<int> maxx(nums.size());

        minn[0] = nums[0];
        maxx[0] = nums[0];

        int ans = nums[0];

        for(int i = 1; i < nums.size(); i++) {
            minn[i] = min({
                nums[i],
                nums[i] * minn[i-1],
                nums[i] * maxx[i-1]
            });

            maxx[i] = max({
                nums[i],
                nums[i] * maxx[i-1],
                nums[i] * minn[i-1]
            });

            ans = max(ans, maxx[i]);
        }

        return ans;
    }
};
