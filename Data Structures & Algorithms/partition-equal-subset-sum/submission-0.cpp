class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int summ = 0;
        for(auto x: nums){
            summ += x;
        }
        if(summ %2 == 1){
            return false;
        }
        summ/=2;
        vector<bool> sol(summ+1, false);
        sol[0] = true;
        for(auto x: nums){
            for(int i = summ; i>=x; i--){
                if(sol[i-x] == true){
                    sol[i] = true;
                }
            }
        }
        return sol[summ];
    }
};
