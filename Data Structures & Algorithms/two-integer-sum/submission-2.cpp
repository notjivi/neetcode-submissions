class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
            unordered_map<int,int> st;
            for(int i=0; i<nums.size(); i++){
                if(st.find(target-nums[i])!=st.end()){
                    return {st[target-nums[i]],i};
                }
                else{
                    st[nums[i]]=i;
                }
            }
            return {0,0};
    }
    
};
