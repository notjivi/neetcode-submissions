class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> array1(nums.size());
        vector<int> array2(nums.size());
        array1[0] = nums[0];
        array2[nums.size() - 1] = nums[nums.size()-1];
        
        for(int i=1; i<nums.size()-1; i++){
            //cout<<i<<" "<<nums.size()-i-1<<endl;
            array1[i] = array1[i-1]*nums[i];
            array2[nums.size()-i-1] = array2[nums.size()-i]*nums[nums.size()-i-1];
        }
        vector<int> ans;
        ans.push_back(array2[1]);
        for(int i=1;i<nums.size()-1; i++){
            ans.push_back(array1[i-1]*array2[i+1]);
        }
        ans.push_back(array1[nums.size()-2]);
        return ans;
    }
};
