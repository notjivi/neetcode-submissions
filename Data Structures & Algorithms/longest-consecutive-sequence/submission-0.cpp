class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        vector<pair<int, int>> starts;
        unordered_set<int> fre;
        for(int x: nums){
            fre.insert(x);
        }
        int maxx = 0;
        int curr = 0;
        for(int x:nums){
            if(fre.find(x-1)!=fre.end()){
                continue;
            }
            curr = 1;
            while(fre.find(x+1)!=fre.end()){
                x++;
                curr++;
            }
            if(curr>maxx){
                maxx = curr;
            }
        }
        return maxx;
    }
};
