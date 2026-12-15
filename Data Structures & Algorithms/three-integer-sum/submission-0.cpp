class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int a=0, b=0;
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size()-2; i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            a=i+1;
            b=nums.size()-1;
            while(b>a){
                if(nums[a] + nums[b] + nums[i] == 0){
                    ans.push_back({nums[i], nums[a], nums[b]});
                    a++;
                    b--;
                    while(a<b && nums[a]==nums[a-1]) a++;
                    while(a<b && nums[b]==nums[b+1]) b--;
                }

                else if(nums[a] + nums[b] + nums[i] < 0){
                    a++;
                }

                else if(nums[a] + nums[b] + nums[i] > 0){
                    b--;
                }
            }
        }
        return ans;
    }
};
