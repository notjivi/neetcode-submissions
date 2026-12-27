class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans(n+1, 0);
        int k = 0;
        for(int i = 0; i<n+1; i++){
            k = i;
            while(k>0){
                ans[i] += 1 & k;

                k= k/2;
            }
        }
        return ans;
    }
};
